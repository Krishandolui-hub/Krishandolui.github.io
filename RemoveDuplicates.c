#include<stdio.h>

int duplicates( int arr[] , int n){
    if ( n == 0 || n == 1){
        return 1 ;
    }

    int j = 0 ;
    for ( int i = 0 ; i < n ; i++){
        if ( arr[i] != arr[j]){
            j++ ;
            arr[j] = arr[i];
        }

        
    }
    return j+1;

}
int main()
{
    int arr[] = { 1, 1 , 2   ,4 ,5 , 5,  6,  6, 7 , 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    int ressize = duplicates( arr , n);
    printf("Non duplicates array are :");
    for ( int i = 0 ; i < ressize ; i++){
        printf("%d ",arr[i]);
    }
 printf("\nNew size: %d\n", ressize);
return 0 ;
}
