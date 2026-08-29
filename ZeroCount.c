#include<stdio.h>

int main(){
    int n , i , arr[10] , zeros , one = 0;
    printf("Enter the size");
    scanf("%d",&n);
    printf("Enter the element:");
    for (int i = 0 ; i < n ; i++)
    scanf("%d",&arr[i]);


    for ( i = 0 ; i < n ; i++){
    if( arr[i] == 0 ){

       zeros = zeros + 1;
       
    }

    else if ( arr[i] == 1){
        one = one + 1 ;
    }

}

printf("Zeros Type by you is %d times\n ",zeros);
printf("One Type by you is %d times",one);

return 0;

}

