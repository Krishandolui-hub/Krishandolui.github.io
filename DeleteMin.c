#include <stdio.h>

int main() {
    int n, i, size , del ,minIndex = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter Nth term delete Elements:");
    for ( i = 0 ; i < n ; i++)
    {
        scanf("%d",&del);
    }
      

int second =  0;

    /* Find the minimum element */
    for (i = 1; i < n; i++) {
        if (arr[i] > arr[minIndex]) {
            second = minIndex ;
            minIndex = i;
        }
        else if ( arr[second] < arr[i])
    
        {
        
        second = i;
        } 
       
    }

    /* Delete the minimum element */
    for (i = second ; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--;

    printf("Array after deleting minimum element:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}