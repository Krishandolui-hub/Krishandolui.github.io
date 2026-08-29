#include<stdio.h>

void subarrays( int arr[] , int n){
    for ( int i = 0 ; i < n ; i++){
        for ( int j = i ; j <  n ; j++){
            for ( int k = i ; k <= j ; k++){
                printf("%d ",arr[i]);
            }
            printf("\n");
        }
    }
    
}


int main()
{
    int arr[] = { 1 , 2 , 3 , 4 ,5};
    int n = sizeof(arr) /sizeof(arr[0]);
    printf("All Non Empty subarrayS:\n");
    subarrays(arr , n);
    return 0;
}