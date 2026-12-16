#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TABLE_SIZE 13
typedef struct BookNode {
    long isbn; 
     char title[100]; 

    char genre[30]; 

     struct BookNode * next; 
} BookNode;
BookNode*table[TABLE_SIZE]; 
int collisionCount = 0;
int hashFunction(long isbn) {
    return isbn % TABLE_SIZE;
}
void addBook(long isbn, char * title, char *genre) {
    int index= hashFunction(isbn);
    BookNode*temp = table[index]; 
    while(temp !=NULL) {
        if (temp- > isbn==isbn) {
             printf("Duplicate ISBN - book already exists in catalog\n"); 
            return;
         }
        temp =temp - > next; 
     }
    BookNode *newNode=(BookNode * )malloc(sizeof(BookNode)); 
   newNode- > isbn = isbn; 
    strcpy(newNode-> title, title); 
    strcpy(newNode-  >genre,genre);

   newNode -  >next =NULL; 
     if (table[index]!=NULL) {
       collisionCount+ + ; 
     }
    newNode- > next = table[index]; 
    table[index] = newNode; 
    printf("addBook(%ld) -> Inserted at bucket %d\n", isbn,index); 
}
void getBook(long isbn) {
     int index = hashFunction(isbn); 
    BookNode * temp = table[index]; 
    while(temp!=NULL) {
        if (temp-  > isbn==isbn) {
            printf("getBook(%ld) -> {Title: %s, Genre: %s}\n",isbn, temp- >title,temp - > genre);
           return; 
        }
         temp = temp -> next;
    }
    printf("Book not found\n"); 
}
void getCollisionCount() {
    printf("getCollisionCount() -> %d\n", collisionCount); 
}

int main() {
     int choice; 
   long isbn; 

     char title[100], genre[30]; 
    do {
         printf("\n--- Library Catalog Menu ---\n"); 
        printf("1. Add Book\n");
       printf("2. Get Book\n"); 
        printf("3. Get Collision Count\n");

         printf("4. Exit\n"); 
        printf("Enter choice: "); 

        scanf("%d", &choice); 
        switch (choice) {
            case 1:
                printf("Enter ISBN: "); 
                scanf("%ld", &isbn); 
               printf("Enter title: ");
                scanf(" %[^\n]", title); 

                 printf("Enter genre: ");
                scanf(" %[^\n]", genre);
                addBook(isbn, title, genre); 
                break; 
            case 2:
                printf("Enter ISBN to search: "); 
                scanf("%ld", &isbn); 
               getBook(isbn); 

                break; 
             case 3:
               getCollisionCount(); 
                break; 
             case 4:
               printf("Exiting...\n"); 
                break;
           default:
                printf("Invalid choice\n");
        }
    } while(choice != 4);
    return 0; 
}
