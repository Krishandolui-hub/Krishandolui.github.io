#include<stdio.h>

int FindSum( int *arr , int start , int end)
{
    int sum = 0;
    for( int i = start ; i <= end ; i++)
    sum += arr[i];
    return sum ;
}

int findsplit( int *arr , int n)
{
    int *res = (int*)malloc(2*sizeof(int));
    res[0] = -1;
    res[1] = -1;

    for( int i = 0 ; i < n - 2 ; i++){
        for ( int j = i + 1 ; j < n - 1 ; j++)
        {
            int sum1 = FindSum( arr , 0 , i);
            int sum2 = FindSum( arr , i + 1 , j);
            int sum3 = FindSum( arr , j + 1 , n - 1);

            if ( sum1 == sum2 && sum2 == sum3 ){
                res[0] = i;
                res[1] = i;
                return res ;
            }
        }
    }
    return res ;
}

int main()
{
    int arr[] = { 1 , 3 , 4 , 0 , 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int *res = findsplit(arr,n);
    printf("%d", res[0] , res[1]);
    return 0;
}