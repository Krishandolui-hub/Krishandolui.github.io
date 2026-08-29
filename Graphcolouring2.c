#include<stdio.h>
#define MAX 20
int x[MAX];
int count = 0;
int place( int k , int i , int graph[][MAX]);
void graphcolouring( int k , int n , int m , int graph[][MAX]);

int place( int k , int i , int graph[][MAX]){
    for ( int j = 1 ; j <= k - 1; j++)
    {
        if( graph[k][j] == i && x[j] == i)
        {
            return 0;
        }
    }
    return 1;
}

void graphcolouring( int k , int n , int m , int graph[][MAX])
{
    for ( int i = 1 ; i < m ; i++)
    {
        if ( place(k , i , graph))
        {
            x[k] = i;
            if ( k == n)
            {
                count++;
                printf("Solution is %d", count);
                for(int j = 1 ; j < n ; j++)
                {
                    printf("%d ",x[j]);
                }
                printf("\n");
            }
            else {
                graphcolouring( k+1 , n , m , graph);
            }
        }
    }
}

int main()

{
    int graph[MAX][MAX];
    int n, m;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the number of colours: ");
    scanf("%d", &m);

    printf("Enter the adjacency matrix:\n");

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            scanf("%d" , &graph[i][j]);
        }
    }
    graphcolouring( 1 , n , m , graph);
    printf("Total number of solution is %d", count);
    return 0;
}