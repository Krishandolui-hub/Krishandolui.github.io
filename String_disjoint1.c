#include<stdio.h>

int areDisjoint( int a[] , int n, int b [] , int m){
    for ( int i = 0 ; i < n ; i++){
        for ( int j = 0 ; j < m ; j++){
            if (a[i] == b[j])
                return 0 ;   
        }
        
    }
    return 1;
    
}

int main() {
    int a[] = {12, 34, 11, 9, 3};
    int b[] = {7, 2, 1, 5};
    int n = sizeof(a) / sizeof(a[0]);
    int m = sizeof(b) / sizeof(b[0]);
    
    if(areDisjoint(a, n, b, m))
        printf("True");
    else
        printf("False");
        
    return 0;
}