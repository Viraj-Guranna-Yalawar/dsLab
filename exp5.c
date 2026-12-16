#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Coach {
     int coachNo; 

    char type[20]; 
     struct Coach*next;
} Coach; 
Coach*head= NULL; 
void attachCoach(int coachNo,char*type) {
    Coach*newCoach = (Coach *)malloc(sizeof(Coach)); 
     newCoach- >coachNo = coachNo;
    strcpy(newCoach -> type, type); 
   newCoach - >next=NULL; 

    if(head==NULL) {
         head= newCoach; 
    } else {
       Coach * temp = head; 
        while (temp- > next!= NULL) temp= temp -  >next; 
        temp->next =newCoach;
    }
     printf("Coach C%d (%s) attached.\n", coachNo,type);
}
void detachCoach(int coachNo) {
    if (head ==NULL) {
       printf("Coach not found\n"); 
        return; 

     }

    Coach *temp = head, * prev=NULL; 

     while(temp!= NULL &&temp-  > coachNo!= coachNo) {
        prev =temp; 
         temp=temp -> next; 
    }

    if(temp== NULL) {
        printf("Coach not found\n"); 
        return; 
   }
    if(prev== NULL) head= temp- >next;
   else prev - > next = temp- >next;
    free(temp); 
   printf("Coach C%d detached.\n", coachNo);
}

void insertCoachAfter(int afterCoachNo,int newCoachNo, char * type) {
    Coach* temp =head; 
    while (temp != NULL&& temp-  >coachNo!= afterCoachNo) temp= temp->next; 
    if(temp == NULL) {
        printf("Reference coach not found\n"); 

         return; 
    }
    Coach* newCoach=(Coach*)malloc(sizeof(Coach)); 
    newCoach -> coachNo = newCoachNo; 
    strcpy(newCoach ->type, type); 
    newCoach - >next= temp - >next;

    temp-  > next= newCoach;
    printf("Coach C%d (%s) inserted after C%d.\n", newCoachNo, type, afterCoachNo); 
}
void displayTrain() {
    printf("Engine"); 
    Coach * temp = head; 
    while(temp!= NULL) {
        printf(" -> C%d(%s)", temp -> coachNo,temp->type); 
         temp = temp - > next;
    }

     printf("\n");

}
int main() {
     int choice, coachNo, afterCoachNo;
    char type[20]; 

     do {
        printf("\n--- Train Coach Management Menu ---\n"); 
        printf("1. Attach Coach at the End\n2. Detach Coach\n3. Insert Coach After\n4. Display Train\n5. Exit\n"); 
        printf("Enter choice: ");
        scanf("%d",&choice);
         switch(choice) {
             case 1:
               printf("Enter coach number and type: "); 
                scanf("%d %s",&coachNo, type); 

                attachCoach(coachNo,type);
               break; 
           case 2:
               printf("Enter coach number to detach: "); 
                scanf("%d",&coachNo); 
                detachCoach(coachNo);
                break;
            case 3:
               printf("Enter reference coach, new coach number, and type: "); 
                scanf("%d %d %s", &afterCoachNo, &coachNo,type);

                insertCoachAfter(afterCoachNo, coachNo,type); 
                break; 

             case 4:
                displayTrain();

                break; 
             case 5:
                printf("Exiting...\n");

                break; 
           default:
               printf("Invalid choice\n");
        }
    } while (choice!=5); 
    return 0; 
}
