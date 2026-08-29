#include<stdio.h>
void FW( int adj[][10] , int n)
{
    int i , j , k;
    for ( k = 0; k < n ; k++)
    {
        for ( i = 0 ; i < n ; i++)
        {
            for ( j = 0 ; j < n ; j++)
            {
                if(adj[i][j] > adj[i][k] + adj[k][j])
                {
                    adj[i][j] = adj[i][k] + adj[k][j];
                }
            }
        }
    }
    printf("Shortest path is \n:");
    for ( i = 0 ; i < n ; i++)
    {
        for ( j = 0 ; j < n ; j++)
        {
            printf("%d ",adj[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int i , j , n , adj[10][10];
    printf("Enter the number elements");
    scanf("%d",&n);
    printf("Enter the adjacency matrix:\n");
    for ( i = 0 ; i < n ; i++)
    {
         for ( j = 0 ; j < n ; j++)
         {
                    scanf("%d",&adj[i][j]);

         }
    }
    FW(adj , n);
}