#include<stdio.h>
#include<stdlib.h>

void FizzBuzz( int n){
    for ( int i = 1 ; i <= n ; ++i){
        if ( i % 3 == 0 && i % 5 == 0 ){
            printf("FizzBuzz ");
        }
        else if ( i % 3 == 0 ){
            printf("Fizz ");
        }
        else if ( i % 5 == 0){
            printf("Buzz ");
        }
        else {
            printf("%d  ",i);
        }
    }
}

int main(){
    int n = 20 ;
    FizzBuzz(n);
    return 0;
}