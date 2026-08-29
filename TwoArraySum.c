#include<stdio.h>

int main()

    {
        int arr[] = { 1, 2, -1 , -3, -4, -5, 3 ,5,6,7, 8,9,2} , i ,j;
        int n = sizeof(arr) / sizeof(arr[0]);
        int target ;
        int found = 0;
        printf("Enter the target:");
        scanf("%d",&target);
        for ( i = 0 ; i < n ; i++){
            for ( j = i + 1 ; j < n ; j++){
                if ( arr[i] + arr[j] == target){
                    found = target;

                }
            }
        }

        if ( found == target )
           {
            printf("The Target is Succesful ");
           }
           else {
            printf("Not Successful");
           }
            return 0;
    }