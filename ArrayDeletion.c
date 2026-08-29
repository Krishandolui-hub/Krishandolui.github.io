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
    
    printf("Enter the position ;");
    scanf("%d",&pos);
    if ( pos < 0 || pos >= n )
{
    num = a[pos - 1];
    for ( i = pos - 1 ; i <= n - 1 ; i++)
    {
        a[i] = a[i+1];
    }
n--;

}
    printf("New position is :");
    for ( i = 0 ; i < n ; i++)
    {
        printf("%d ",a[i]);
    }
return 0;
}