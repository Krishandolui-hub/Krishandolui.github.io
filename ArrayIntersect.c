#include<stdio.h>
int main()
{
    int i , n , pos ,num , a[10];
    printf("Enter the size:");
    scanf("%d",&n);
    printf("Enter the elements:");
    for ( i = 0 ; i < n ; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the number u want to enter:");
    scanf("%d",&num);
    printf("Enter the position ;");
    scanf("%d",&pos);
    for ( i = n -1; i >= pos - 1 ; i--)
    {
        a[i] = a[i+1];
    }
    a [pos - 1] = num ;
    n--;

    // for ( i = n -1 ; i >= 0 ; i--)
    // {
    //     a[i+1] = a[i];
    // }
    // a[0] = num ;
    // n++;

    if ( pos < 0 || pos >= n )
    {
      printf("Invalid position :");
    }
    else 
    {
        printf("Position found : at index  %d ", a[i]);
    }
    printf("New position is :");
    for ( i = 0 ; i < n ; i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}