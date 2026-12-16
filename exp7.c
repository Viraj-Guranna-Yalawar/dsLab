#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Node {
     int empId; 
     char name[50]; 
   struct Node *left;
    struct Node * right; 
} Node; 
Node* root=NULL; 
Node * createNode(int empId, char* name) {
    Node* newNode= (Node *)malloc(sizeof(Node)); 
    newNode- > empId= empId; 
   strcpy(newNode-> name,name); 
    newNode- >left =NULL; 
   newNode-  > right=NULL; 
    return newNode; 

}
Node* insertEmployee(Node*node, int empId, char * name, int* duplicate) {
   if (node== NULL) {
        return createNode(empId, name); 
    }
   if(empId< node -  > empId) {
        node- > left=insertEmployee(node - >left,empId, name, duplicate); 
    } else if (empId > node-  > empId) {
        node->right= insertEmployee(node - >right,empId, name,duplicate);
    } else {
* duplicate = 1; 
    }
     return node; 
}
void inorder(Node* node) {
    if(node== NULL) return;

     inorder(node- >left); 
    printf("{%d, %s} ", node->empId, node ->name); 
    inorder(node - >right);

}
void preorder(Node *node) {
    if (node == NULL) return; 
     printf("{%d, %s} ", node - >empId,node - >name);
    preorder(node - >left);
     preorder(node->right); 
}
void postorder(Node * node) {
    if(node== NULL) return; 
    postorder(node - >left); 
   postorder(node-  >right);
    printf("{%d, %s} ", node -> empId,node -  >name); 
}
Node *searchEmployee(Node * node,int empId) {
    if (node==NULL || node-  >empId ==empId) {
        return node;
    }

     if(empId< node->empId) {
        return searchEmployee(node-  > left, empId); 
   }
    return searchEmployee(node - >right, empId); 
}
int main() {
     int choice, empId, duplicate; 
    char name[50];
    do {
        printf("\n--- Employee Directory Menu ---\n"); 
       printf("1. Insert Employee\n");
        printf("2. Inorder\n");
        printf("3. Preorder\n"); 
         printf("4. Postorder\n");

        printf("5. Search Employee\n"); 

        printf("6. Exit\n"); 
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
               printf("Enter empId and name: "); 
                 scanf("%d %s",&empId, name);

                duplicate= 0; 
                 root= insertEmployee(root, empId,name, &duplicate);
                if (duplicate) {
                    printf("Employee ID already exists\n"); 
                 } else {
                    printf("Employee %d (%s) inserted\n", empId,name); 
                }
                break; 
            case 2:
                if (root ==NULL) {
                    printf("No employees found\n"); 
                } else {
                    printf("Inorder: "); 
                     inorder(root); 
                    printf("\n");
                }
                break; 
           case 3:
                if(root== NULL) {
                    printf("No employees found\n"); 
               } else {
                    printf("Preorder: "); 
                    preorder(root); 

                    printf("\n"); 
               }
               break; 
           case 4:
                 if(root== NULL) {
                    printf("No employees found\n"); 
                } else {
                    printf("Postorder: ");
                    postorder(root); 
                    printf("\n");
                }
                break; 

            case 5: {
                printf("Enter empId to search: "); 
                scanf("%d",&empId); 
               Node * result = searchEmployee(root, empId); 
                if(result !=NULL) {
                   printf("Found: {empId:%d, name:%s}\n", result-  > empId, result-  > name);
                } else {
                    printf("Employee not found\n"); 

               }
               break;
           }
             case 6:
               printf("Exiting...\n"); 
                break; 
            default:
                 printf("Invalid choice\n");

        }
    } while (choice !=6);
    return 0;
}
