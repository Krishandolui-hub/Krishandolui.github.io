#include<stdio.h>

int main()
{
    int profit[] = {60 , 100 , 120};
    int weight[] = { 10 , 20 , 30};

    int i;
    int capacity = 50 ;

    float ratio[3];
    float totalProfit = 0;

    for ( int i = 0 ; i < 3 ; i++)
    {
        ratio[i] = (float) profit[i] / weight[i];

    }
    for ( i = 0 ; i < 3 ; i++)
    {
        if ( capacity >= weight[i] )
        {
            capacity = capacity - weight[i];
            totalProfit = totalProfit + profit[i];
        }
        else 
        {
            totalProfit += ( ratio[i] * capacity );
            break ;
        }
    }
    printf("Maximum Profit = %.2f", totalProfit);
    return 0;
}