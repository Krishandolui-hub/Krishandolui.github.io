#include<stdio.h>

int main()
{
    int n1 , n2 ;

    printf("Enter the number of elements n1 : ");
    scanf("%d",&n1);

    int arr1[n1];

    printf("Enter the elements for n1 : ");
    for ( int i = 0 ; i < n1 ; i++){
        scanf("%d",&arr1[i]);
    }

    printf("Enter the number of elements n2 : ");
    scanf("%d",&n2);

    int arr2[n2];

    printf("Enter the elements for n2 : ");
    for ( int i = 0 ; i < n2 ; i++){
        scanf("%d",&arr2[i]);
    }

    int count = 0;

    for ( int i = 0 ; i < n1 ; i++){

        int alreadycount = 0;

        for ( int k = 0 ; k < i ; k++){
            if ( arr1[i] == arr1[k]){
                alreadycount = 1 ;
                break ;
            }
        }

        if ( alreadycount)
            continue ;

        int freq1 = 0 , freq2 = 0;

        // Frequency in first array
        for(int j = 0; j < n1; j++) {
            if(arr1[j] == arr1[i]) {
                freq1++;
            }
        }

        // Frequency in second array
        for(int j = 0; j < n2; j++) {
            if(arr2[j] == arr1[i]) {
                freq2++;
            }
        }

        if(freq2 > 0) {
            count += (freq1 < freq2) ? freq1 : freq2;
        }
    }

    printf("Minimum elements to remove = %d\n", count);

    return 0;
}