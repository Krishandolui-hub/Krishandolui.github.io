#include<stdio.h>
#include<math.h>

int findMath( int arr[] ,int n , int k)
{
    int count = 0 ;
  
  for (int i = 0 ; i < n ; i++){
        for ( int j = i + 1 ; j < n ; j++){
            if ( abs( arr[i] - arr[j]) == k){
                 count += 1 ;
            }
        }
    }
    return count ;
}

int main(){
    int arr[] = {1, 4, 1, 4, 5};;
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3 ; 

    int GG = findMath(arr ,n , k);
    printf("%d",GG);
    return 0;
}