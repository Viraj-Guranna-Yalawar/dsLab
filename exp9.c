#include <stdio.h>
#include <string.h>
#define MAX 20
int adj[MAX][MAX];

int visited[MAX];
int N; 
void dfs(int src) {
    visited[src]= 1; 

    printf("%d\n", src);
   for(int i =0;i <N;i + +) {
        if (adj[src][i]== 1 && !visited[i]) {
           dfs(i); 
        }
    }
}
void bfs(int src) {
    int queue[MAX], front = 0, rear =0; 
    queue[rear + + ]= src; 
     visited[src] = 1; 
     while(front<rear) {
        int current = queue[front+  +]; 

         printf("%d\n",current); 
        for (int i=0; i < N; i+  +) {
            if (adj[current][i] ==1&&!visited[i]) {
                queue[rear+ +]= i;

                visited[i] =1;
             }
        }

    }
}
int main() {
    printf("Enter number of cities: "); 
   scanf("%d", &N); 
    printf("Enter the adjacency matrix (%dx%d):\n", N, N); 
     for (int i=0; i< N; i+  +) {
        for(int j =0;j<N; j + +) {
            scanf("%d", &adj[i][j]); 
        }
    }

    char method[5]; 
    printf("Enter traversal method (BFS or DFS): "); 

    scanf("%s", method);
    int src; 
   printf("Enter source city: ");
     scanf("%d",&src);
    for(int i= 0; i< N;i +  +) {
       visited[i] = 0; 
    }
    printf("Cities visited in order:\n"); 
     if(strcmp(method, "DFS")==0) {
        dfs(src);
    } else if (strcmp(method, "BFS") == 0) {
        bfs(src); 
     } else {
       printf("Invalid method entered.\n"); 
    }
    return 0; 
}
