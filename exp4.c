#include <stdio.h>
#define MAX 5
int orderId[MAX]; 
int itemCode[MAX]; 
int front =  - 1, rear= - 1; 
int isFull() {
     return (front==(rear+1) % MAX); 

}
int isEmpty() {
    return (front== - 1);
}
void placeOrder(int id, int item) {
    if (isFull()) {
        printf("Queue is full. Cannot place order.\n"); 
        return; 
   }
    if(isEmpty()) {
       front =0; 
     }
    rear =(rear + 1) % MAX;
   orderId[rear]= id; 
   itemCode[rear] = item;
    printf("Order placed: orderId=%d, itemCode=%d\n",id, item); 

}

void serveNext() {
    if (isEmpty()) {
        printf("Queue is empty. No orders to serve.\n");
        return; 
     }
    printf("serveNext() -> Served order: orderId=%d, itemCode=%d\n", 
           orderId[front],itemCode[front]);

    if (front==rear) {
         front=  - 1; 
         rear= - 1;
    } else {
        front = (front+ 1) % MAX; 
    }
}
int queueLength() {
     if(isEmpty()) return 0; 

    if (rear >= front) return rear - front+ 1;
     return MAX-front+rear + 1;
}
void peekNext() {
    if(isEmpty()) {
        printf("Queue is empty.\n");
         return; 
     }
   printf("peekNext() -> Next order: orderId=%d, itemCode=%d\n",
            orderId[front], itemCode[front]); 
}
int main() {
    int choice,id, item; 
     do {
        printf("\n--- Bakery Order Counter Menu ---\n"); 
        printf("1. Place Order\n"); 
        printf("2. Serve Next\n"); 
        printf("3. Peek Next\n");
         printf("4. Queue Length\n");

        printf("5. Exit\n"); 
        printf("Enter choice: "); 
         scanf("%d", &choice); 
        switch (choice) {
            case 1:
                printf("Enter orderId and itemCode: ");
                scanf("%d %d",&id, &item);
                placeOrder(id,item);
               break; 
            case 2:
                serveNext(); 
                break;
            case 3:
                peekNext(); 
               break; 
            case 4:
               printf("queueLength() -> %d\n", queueLength());

                 break;
            case 5:
                printf("Exiting...\n"); 
               break; 
           default:
                printf("Invalid choice\n"); 
        }
    } while(choice !=5); 
    return 0; 
}
