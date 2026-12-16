#include <stdio.h>
#define MAX 10
#define BAR_WEIGHT 20
int stack[MAX]; 

int top= -1; 

void loadPlate(int weight) {
    if (top==MAX - 1) {
        printf("Overflow! Bar full. Cannot load more plates.\n"); 
        return;
    }
   stack[+ + top] =weight; 
   printf("Loaded plate: %d kg\n",weight); 
}
void removePlate() {
    if(top ==  - 1) {
        printf("Underflow! No plates on the bar.\n");
        return; 
   }
    printf("Removed plate: %d kg\n", stack[top - -]);
}
void topPlate() {
    if(top == -1) {
        printf("Bar has no plates.\n"); 
       return; 
    }
   printf("Outermost plate: %d kg\n", stack[top]);
}
void displayBarAndTotalWeight() {
    int total = BAR_WEIGHT;
    if(top == - 1) {
        printf("No plates loaded on the bar.\n");
        printf("Total Weight -> %d kg (bar only)\n",total); 
        return; 
    }
   printf("Bar (outermost first): ["); 
   for (int i= top;i>=0;i -  -) {
        printf("%d",stack[i]); 
        if (i!=0) printf(", "); 
        total+=stack[i]; 
    }
    printf("]\n");
    printf("Total Weight -> %d kg\n", total); 
}

int main() {
    int choice, weight; 
   do {
        printf("\n--- Barbell Loader Menu ---\n"); 
        printf("1. Load Plate\n2. Remove Plate\n3. Top Plate\n4. Display Bar & Total Weight\n5. Exit\n"); 
        printf("Enter choice: "); 

        scanf("%d", &choice); 
       switch(choice) {
           case 1:
                printf("Enter plate weight (kg): ");
                scanf("%d", &weight); 

                 loadPlate(weight); 
                break; 
            case 2:
                 removePlate(); 

                break;
             case 3:
                topPlate();
                break;
            case 4:
                displayBarAndTotalWeight(); 

                 break; 

            case 5:
               printf("Exiting...\n"); 
                break; 

           default:
                printf("Invalid choice\n"); 
        }
    } while (choice!= 5); 
    return 0; 
}
