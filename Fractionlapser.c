#include<stdio.h>
int main()
{
    float wt[5] , cost[5] , x[5] , pr = 0 ;
    int i , n , cu ;
    printf("Enter the number of items :");
    scanf("%d", &n);
    printf("Enter the weight :");
    for ( int i = 0 ;i < n ; i++)
    {
        scanf("%f", &wt[i]);
    }
    printf("Enter the cost:\n");
    for ( int i = 0 ; i < n ; i++)
    {
        scanf("%f",&cost[i]);
    }
    printf("Enter the capacity:");
    scanf("%d",&cu);
    for ( i = 0 ; i < n ; i++)
    {
        if ( wt[i] > cu )
        break ;
        else 
        {
            cu = cu - wt[i];
            x[i] = 10;
            pr = pr + cost[i];
        }
    }
    if ( i < n )
    {
        x[i] = cu / (float) wt[i];
        pr = pr + ( x[i] * cost[i]);
    }
    printf("\n Selected number of fraction are :\n");
    for ( i = 0 ; i < n ; i++)
    {
        printf("%.2f" , x[i]);
    }
    printf("\n Maximum printf = %.2f" , pr);
    return 0;
}