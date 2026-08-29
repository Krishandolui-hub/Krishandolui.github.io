#include<stdio.h>

int dup( int arr[] , int n, int k){
    for ( int i = 0 ; i < n ; i++){
        for ( int c = 1 ; c <= k && ( i + c ) < n ; c++){
            int j = i + c ;
            if ( arr[i] == arr[j])
            return 1;
        }
    }
    return 0;
}
int main()
{
    int arr[] = {10, 5, 3, 4, 3, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("%s", duplicates(arr, n , 3) ? "YEs" : "No" );
    return 0;
}