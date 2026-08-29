#include<stdio.h>

int main()
{
    int i,j;
    int count = 0;
    int tp[] = { 1 , 2, 3 , 4 , 5,6 , 7 , 8 , 9, 11 , 16 , 11 , 13 , 14, 12 };
    int pat[] = { 0 , 1 ,0 , 1 , 1 , 1, 1, 1 , 1, 1, 1 ,1 , 1, 1, 1, 1, 1, 1 ,1,1};
    int n = 15 ;
    for ( int i = 0 ; i < n ; i++)
    {
        for ( int j = i + 1 ; j < n ; j++)
        {
            if ( tp[j] < tp[i])
            {
                count++;
            }
        }
    }
    for ( i = 0 ; i< n ; i++)
    {
        if ( tp[i] == 16 )
        {
            count = count + pat[i];
        }
    }
    if ( count % 2 == 0 )
    {
        printf("Solvable Problem:");
    }
    else{
        printf("Not Solvable ");
    }
    return 0;
}