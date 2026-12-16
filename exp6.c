#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Song {
     char name[50];
   struct Song *next;

   struct Song *prev; 
} Song; 
Song * head =NULL; 
Song * current = NULL;
void displayPlaylist() {
   if (head==NULL) {
        printf("Playlist: (empty)\n");
        return; 

   }
    printf("Playlist: "); 
    Song*temp =head; 
    do {
        printf("%s", temp - > name);

         temp=temp- > next; 

        if (temp !=head) printf(" -> ");
    } while(temp != head); 
     printf(" -> (back to %s)\n",head- > name);
}

void addSong(char *name) {
   Song * newSong = (Song *)malloc(sizeof(Song)); 
    strcpy(newSong -  > name, name); 
    if (head ==NULL) {
       newSong-  >next= newSong;
        newSong -> prev =newSong; 
        head=newSong; 
        current =newSong; 

    } else {
        Song*tail =head - >prev;
        tail - > next =newSong; 
        newSong-  >prev= tail; 
        newSong-  >next =head;
        head->prev=newSong; 
   }
    displayPlaylist(); 
}

Song *findSong(char *name) {
   if (head== NULL) return NULL; 
    Song* temp= head; 
    do {
        if (strcmp(temp ->name, name)== 0) return temp; 

        temp =temp-  >next;
    } while(temp != head); 
    return NULL;
}

void removeSong(char*name) {
    Song* target=findSong(name); 
     if(target == NULL) {
        printf("Song not found\n");
       return; 
    }
     if (target-> next== target) {
        head=NULL;
        current = NULL;
   } else {
        if(current ==target) current = target-> next; 
        if(head ==target) head =target- > next;
        target- >prev->next = target-> next;

        target-  >next-  > prev= target-  >prev;
    }
    free(target); 

    printf("removeSong(\"%s\") -> Removed.\n", name);
}
void next() {
    if(current==NULL) {
         printf("Playlist is empty\n"); 
       return; 
    }
    current =current -  > next;
   printf("next() -> Current: %s\n",current->name); 
}
void previous() {
    if(current==NULL) {
       printf("Playlist is empty\n");
       return;
    }
    current =current -> prev; 

    printf("previous() -> Current: %s\n", current->name); 
}
void searchAndPlay(char * name) {
    Song*target= findSong(name); 

   if (target== NULL) {
        printf("Song not found\n"); 
        return;
   }

    current = target;
   printf("searchAndPlay(\"%s\") -> Now Playing: %s\n", name, current - >name);
}
int main() {
    int choice; 
   char name[50];
     do {
        printf("\n--- Music Playlist Menu ---\n"); 
         printf("1. Add Song\n");

        printf("2. Remove Song\n");
         printf("3. Next\n");
        printf("4. Previous\n"); 
         printf("5. Search and Play\n"); 
        printf("6. Exit\n"); 
        printf("Enter choice: ");

        scanf("%d", &choice); 
         switch (choice) {
            case 1:
                printf("Enter song name: "); 

                scanf(" %[^\n]", name);
                addSong(name); 
                break;
            case 2:
                printf("Enter song name to remove: "); 
               scanf(" %[^\n]", name); 

                 removeSong(name);
                break; 
            case 3:
               next();
                break;
            case 4:
                previous();
                 break;
            case 5:
                printf("Enter song name to search and play: "); 
               scanf(" %[^\n]",name); 
                searchAndPlay(name); 
                break; 
             case 6:
                printf("Exiting...\n"); 
                break;
            default:
                printf("Invalid choice\n"); 

        }
    } while(choice != 6); 
    return 0; 

}
