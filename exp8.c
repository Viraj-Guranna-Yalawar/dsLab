#include <stdio.h>
#include <string.h>
#define MAX 50
typedef struct {
    char name[50]; 

    int severity; 
} Patient; 
Patient heap[MAX]; 
int heapSize =0; 

void swap(Patient *a, Patient * b) {
   Patient temp=*a;
 *a = * b;
*b= temp; 
}
void heapifyUp(int i) {
   while(i >0) {
        int parent = (i-1) /2;
       if (heap[i].severity >heap[parent].severity) {
            swap(&heap[i], &heap[parent]); 

             i =parent; 
        } else {
            break; 
        }
    }
}

void heapifyDown(int i) {
    while(1) {
         int left=2* i + 1; 
        int right= 2 *i + 2;
        int largest=i; 
       if (left< heapSize&& heap[left].severity>heap[largest].severity) {
            largest = left;
        }
        if(right< heapSize &&heap[right].severity > heap[largest].severity) {
            largest =right; 
        }
        if(largest == i) {
            break;
        }
       swap(&heap[i], &heap[largest]); 
        i = largest;
     }
}
void admitPatient(char*name,int severity) {
    if (heapSize ==MAX) {
        printf("ER is full. Cannot admit more patients.\n"); 
         return; 

    }
    strcpy(heap[heapSize].name, name); 
    heap[heapSize].severity = severity; 
    heapifyUp(heapSize);
    heapSize + + ;
    printf("Admitted %s with severity %d\n",name, severity); 

}
void treatNextPatient() {
   if(heapSize==0) {
         printf("No patients waiting\n"); 
        return; 
    }
    printf("treatNextPatient() -> %s (severity %d) treated\n",
           heap[0].name, heap[0].severity);
     heap[0]= heap[heapSize-1]; 
    heapSize - - ; 
    heapifyDown(0); 
}

int main() {
    int choice, severity; 
    char name[50]; 
    do {
        printf("\n--- ER Triage Menu ---\n"); 
        printf("1. Admit Patient\n"); 
        printf("2. Treat Next Patient\n"); 
        printf("3. Exit\n"); 
         printf("Enter choice: ");
        scanf("%d",&choice); 
        switch (choice) {
            case 1:
                printf("Enter patient name and severity (1-10): "); 
                scanf("%s %d", name,&severity);

                admitPatient(name,severity); 
                break;
            case 2:
                treatNextPatient(); 
                 break; 
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n"); 
        }
    } while(choice !=3);

    return 0;
}
