#include <stdio.h>
#include "myQueue.h"

// Function for Breadth First Search
void BFS(int G[][7], int start, int n)
{
    int i = start;
    int visited[7] = {0};

    printf("%d ", i);
    visited[i] = 1;
    Enqueue(i);

    while(!isEmpty())
    {
        i = Dequeue();
        for(int j = 1; j < n; j++)
        {
            if((G[i][j] == 1) && (visited[j] == 0))
            {
                printf("%d ", j);
                visited[j] = 1;
                Enqueue(j);
            }
        }
    }
}

// Function for Depth First Search
void DFS(int G[][7], int start, int n)
{
    static int visited[7] = {0};

    if(visited[start] == 0)
    {
        printf("%d ", start);
        visited[start] = 1;
        for(int j = 1; j < n; j++)
        {
            if((G[start][j] == 1) && (visited[j] == 0))
            {
                DFS(G, j, n);
            }
        }
    }
}

int main()
{
    /*      Diagrammatic Graph

               1
              / \
             /   \  
            2     3
             \   /
              \ /
               4
              / \
             /   \
            5     6

    */

    int G[7][7] =  {{0, 0, 0, 0, 0, 0, 0},
                    {0, 0, 1, 1, 0, 0, 0},
                    {0, 1, 0, 0, 1, 0, 0},
                    {0, 1, 0, 0, 1, 0, 0},
                    {0, 0, 1, 1, 0, 1, 1},
                    {0, 0, 0, 0, 1, 0, 0},
                    {0, 0, 0, 0, 1, 0, 0}};
    
    printf("\n\nBreadth First Search\n\n");

    printf("1)\t");
    BFS(G, 1, 7);
    printf("\n2)\t");
    BFS(G, 4, 7);
    printf("\n3)\t");
    BFS(G, 5, 7);
    printf("\n4)\t");
    BFS(G, 3, 7);
    printf("\n");

    printf("\n\nDepth First Search\n\n");

    printf("1)\t");
    DFS(G, 1, 7);

    return 0;
}
