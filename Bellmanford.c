#include<stdio.h>
#define INF 999
void BF( int adj[][10] , int n)
{
    int i , j , st , k , dist[10];
    printf("Enter the starting vertex :");
    scanf("%d",&st);
    for( i = 0 ; i < n ; i++)
    dist[i] = INF;
    dist[st] = 0 ;
    for ( k = 0 ; k < n - 1 ; k++)
    {
        for ( i = 0 ; i < n ; i++)
        {
            for ( j = 0 ; j < n ; j++)
            {
                if (adj[i][j] != INF && dist[i] != INF && dist[j] > dist[i] + adj[i][j])
                {
                    dist[j] = dist[i] + adj[i][j];
                }
            }
        }
    }

    for ( i = 0 ; i < n; i++)
    {
        for ( j = 0 ; j < n ; j++)
        {
            if ( adj[i][j] != INF && dist[i] != INF && dist[j] > dist[i] + adj[i][j])
            {
                printf("Neagive direction \n");
                return ;
            }
        }
    }
   
    printf("Shortest distacne is ]\n");
     for ( i = 0 ; i < n ; i++)
    {
        printf(" Vertex %d = %d\n" , i , dist[i]);
    }

}

int main()
{
    int n, adj[10][10], i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (999 for INF):\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    BF(adj, n);

    return 0;
}
