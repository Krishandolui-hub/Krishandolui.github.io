#include<stdio.h>

void encoder( int arr[] , int index[] , int n)
{
    int temp[n];
    for( int i = 0 ; i < n ; i++){
        temp[index[i]] = arr[i];
    }
    for(int i = 0 ; i < n ; i++){
        arr[i] = temp[i];
    }
}

int main()
{
    int n;
    printf("Enter the size of Array:");
    scanf("%d",&n);

    int arr[] , index[n];
    printf("Enter the array elements:");
    for ( int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter index array:\n");
    for( int i = 0 ; i < n ; i++){
        scanf("%d",&index[i]);
    }
    encoder()
}