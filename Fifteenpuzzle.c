#include<stdio.h>
int ip[] = { 1 , 2, 3, 4, 5, 6};
int pat[] = { 1, 1, 1, 1, 1,0};

int main()
{
    int i , j ,n , count = 0;
    for (int i = 0 ; i < 15 - 1 ; i++)
    {
        for ( int j = i + 1; j < n ; j++)
        {
            if (ip[i] < ip[j])
            {
               count++;
            }
        }
    }
    for ( int i = 0 ; i < 15 ; i++)
    {
        if(ip[i] == 16 )
        {
            count += pat[i];
        }
    }
    if ( count % 2 == 0 )
    {
        printf("Solvable");
    }
    else 
    {
        printf("IUnsolvable");
    }
    return 0;
}