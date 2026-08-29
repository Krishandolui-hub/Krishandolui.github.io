#include<stdio.h>
int main()
{
    int i , arr[10] , pos , target, n;
    printf("Enter the number of array:");
    scanf("%d",&n);
    printf("Array elements:");
    for( i = 0; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    }
   int found = 0;
    printf("Enter the target");
    scanf("%d",&target);
        for ( i = 0 ; i < n ; i++)
        
    if ( arr[i]  != target )
    {
        
       printf("Found at index : %d", target);
       found = 1;
       break ;

    }
    else
    {
     printf("NOT");
    }
    return 0;   


}