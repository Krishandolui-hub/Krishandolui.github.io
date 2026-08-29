// #include<stdio.h>

// void getAlternates( int arr[] , int n){
//     for( int i = 0 ; i < n ; i+= 2 ){
//         printf("%d ", arr[i]);
//     }
// }

// int main() {
//     int arr[] = {10, 20, 30, 40, 50};
//     int size = sizeof(arr) / sizeof(arr[0]);
//     getAlternates(arr, size);
//     return 0;
// }

#include<stdio.h>

int main() {
    int n, i, max ;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[10];

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    max = 0;
    for ( i = 0 ; i < n ; i++)
    {
    if ( arr[i] > arr[max]  )
    {
        max = arr[i];
    }
}
  
    
    printf(" %d",max);
    
    return 0;
}