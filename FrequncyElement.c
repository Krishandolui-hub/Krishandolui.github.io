#include<stdio.h>

int findMostFrequent( int arr [],int n ){
    int maxcount = 0;
    int res = 0 ;
    for( int i = 0 ; i < n ; i ++){
        int count = 0;
        for (int j = 0 ; j < n ; j++){
            if ( arr[i] == arr[j]){
                count++;
            }
            if (count > maxcount || ( count > maxcount && arr[i] > res )){
                maxcount = count ;
                res = arr[i];
            }
        }
    }
    return res ;
}

int main() {
    int arr[] = {1, 3, 2, 1, 4, 1, 3, 2, 1, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    printf("Most frequent element: %d\n", findMostFrequent(arr, n));
    return 0;
}