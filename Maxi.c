#include<stdio.h>
int maximum( int arr[] , int n){
    int max = arr[0];
    for ( int i = 0 ; i < n ; i++){
        if ( arr[i] > max){
            max = arr[i];
        }
    }
    return max ;
}

int main(){
    int n , i ;
    int arr[10] = { 2  , 6 , 9, 10 , 6};
  printf("%d " ,maximum(arr , n));

return 0;

}