#include<stdio.h>

int maxCircularSum ( int arr[] , int n){
    int res = arr[0];
    for (int i = 0 ; i < n ; i++)
    {
        int currsum = 0 ;
        for( int j = 0 ; j < n ; j++)
        {
            int idx = ( i + j ) % n ;
            currsum += arr[idx];
            if ( currsum > res ){
                res = currsum ;
            }
        }
    }
    return res ;
}
int main()
{
    int arr[] = { 8 , -8 , 9 , -9 , 10 , -11 , 12};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("%d", maxCircularSum(arr , n));
    return 0;
}