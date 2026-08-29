#include<stdio.h>

#define MAX 20

int x[MAX];
int count = 0;
int place( int k , int i , int graph[] [MAX])
{
    for ( int j = 1 ; j <= k ; j++)
    {
        if ( graph[k][j] == 1 && x[j] == i)
        {
            return 0;
        }
    }
    return 1;
}

void GrapgColouring( int k , int n , int m , int graph[][MAX])
{
    for ( int i = 1 ; i <= m ; i++)
    {
        if ( place(k , i , graph))
        {
            x[k] = i ;
            if ( k == n)
            {
                count++;
                for (int j = 1 ; j <= n ; j++)
                {
                    printf("%d ",x[j]);
                }
                printf("\n");
            }
            else {
                GrapgColouring(k+1 , n , m, graph);
            }
        }
    }
}

int main()
{
    int n , m ;
    int graph[MAX][MAX];
    printf("ENter the NUmber of Vertices :");
    scanf("%d",&n);
    printf("Enter the Number of Colours");
    scanf("%d",&m);
    printf("Enter theAdjacency matrix");
    for (int i = 0 ; i <= n ; i++)
    {
        for (int j = 1 ; j <= n ; j++)
        {
            scanf("%d",&graph[i][j]);
        }
    }MA
    GraphColouring( 1 , n , m , graph);
    printf("\nTotal Number of Solution = %d\n ", count);
    return 0;
}