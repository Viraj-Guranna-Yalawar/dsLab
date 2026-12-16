#include <stdio.h>
#define MAX 50
int stack[MAX]; 
int top= -1; 
void push(int val) {
   top ++; 
    stack[top]= val; 
}
int pop() {
   int val= stack[top]; 
    top- - ; 
    return val;

}

int isOperator(char ch) {
    return (ch=='+'||ch== '-'||ch =='*'|| ch == '/'||ch=='^');
}
int applyOperator(char op, int b,int a) {
    if (op=='+') return a + b; 
     if(op== '-') return a -b;
    if(op =='*') return a * b; 
    if (op =='/') return a/b; 

    if (op == '^') {
        int result=1;
        for (int i = 0; i <b; i ++ ) result* = a;
        return result; 
    }
    return 0; 
}

int main() {
    char expression[MAX]; 

    printf("Enter postfix expression (single-digit numbers, no spaces): ");
    scanf("%s",expression); 

    for (int i =0; expression[i]!= '\0'; i++ ) {
        char ch=expression[i]; 
        if (isOperator(ch)) {
            if(top < 1) {
                printf("Error: Invalid expression - insufficient operands\n"); 
                return 0; 
            }
            int b=pop(); 
            int a=pop(); 
            if (ch== '/'&&b==0) {
                printf("Error: Division by zero\n"); 
                return 0; 
            }
             int result =applyOperator(ch, b, a);

            push(result); 
            printf("'%c' -> pop %d,%d -> %d -> Stack updated\n", ch, b,a, result);
        } else {
            int value=ch- '0'; 
           push(value); 

            printf("Push %d -> Stack updated\n",value);
       }

    }
     if(top ==0) {
        printf("Final Result: %d\n",stack[top]);
     } else {
        printf("Error: Invalid expression - too many operands\n"); 

    }
    return 0; 
}
