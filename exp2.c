#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX 50
char stack[MAX]; 
int top= - 1;
void push(char c) {
     top ++ ; 
     stack[top] = c; 
}
char pop() {
    char c = stack[top]; 

   top -- ; 
    return c; 
}
char peek() {
    return stack[top]; 

}
int isEmpty() {
    return top==- 1; 
}
int isOperator(char c) {
    return (c=='+' || c =='-' ||c=='*' ||c=='/' || c =='^'); 

}
int precedence(char op) {
    if (op =='^') return 3;
    if (op =='*'||op== '/') return 2; 
    if(op== '+'|| op=='-') return 1; 
   return 0; 
}
void infixToPostfix(char infix[]) {
     char postfix[MAX]; 
    int j=0; 
    for (int i =0; infix[i] !='\0'; i+ +) {
       char c =infix[i];
        if(!isalnum(c) && c!='(' && c != ')'&&!isOperator(c)) {
            printf("Invalid Expression: contains invalid character '%c'\n", c); 
            return; 
        }
        if(isalnum(c)) {
            postfix[j]=c; 
             j + + ;
        }

       else if (c== '(') {
            push(c); 

        }
        else if(c== ')') {
            if(isEmpty()) {
                 printf("Invalid Expression: unmatched ')'\n"); 
                return; 
            }
            while (!isEmpty()&&peek()!= '(') {
               postfix[j] =pop();
                j + + ; 
            }
           pop(); 

         }
        else if (isOperator(c)) {
            while (!isEmpty()&&peek()!= '('&&
                   (precedence(peek()) > precedence(c) ||
                    (precedence(peek()) ==precedence(c)&&c!= '^'))) {
               postfix[j]=pop(); 
                j+ + ; 
             }
            push(c); 
        }
    }
    while(!isEmpty()) {
       if(peek() == '(') {
           printf("Invalid Expression: unmatched '('\n");
             return; 
        }
        postfix[j] =pop();
        j +  +; 
    }

     postfix[j] ='\0'; 
    printf("Postfix Expression: %s\n",postfix);
}
int main() {
    char infix[MAX]; 
    printf("Enter infix expression: "); 
    scanf("%s", infix);

    infixToPostfix(infix); 
     return 0;
}
