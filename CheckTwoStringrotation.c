#include<stdio.h>
#include<string.h>
#include<stdbool.h>

bool areRotation(char s1[] , char s2[] ){
    int n = strlen(s1);
    for ( int i = 0 ; i < n ; ++i){
        if ( strcmp(s1,s2) == 0)
        return true ;
        char lost = s1[n-1];
        for( int j = n-1 ; j > 0 ; j--){
            s1[i] = s1[j-1];
        }
        s1[0] = lost;
    }
    return false ;
}


int main()
{
    char s1[] = "aab";
    char s2[] = "aba";

    printf("%s",areRotation(s1,s2) ? "true" : "false ");
    return 0;
}