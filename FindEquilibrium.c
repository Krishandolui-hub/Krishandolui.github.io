#include<stdio.h>

int findEquilibrium( int arr[] , int n)
{

for( int i = 0 ; i < n ; ++i)
{
    int leftsum = 0;
    for ( int j = 0 ; j < i ; j++)
    leftsum = leftsum + arr[j];
    int rightsum = 0;
    for ( int j = i + 1 ; j < n ; j++)
    rightsum = rightsum + arr[j];
    if ( leftsum == rightsum )
    return i;

}

return -1;
}


int main()
{
    int arr[] = { -7 , 1 , 5 , 2 , -4 , 3 , 0 };
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("%d",findEquilibrium(arr , n) );
    return 0;
}