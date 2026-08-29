#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<string.h>


const int MAX_CHAR = 26 ;
bool areKanagram( char str1 [] , char str2 [] , int k)
{
    int n = strlen(str1);
    if ( strlen(str2) != n)
    return false ;

    int count1[MAX_CHAR];
    int count2[MAX_CHAR];

    for( int i = 0 ; i < MAX_CHAR ; i++){
        count1[i] = 0;
        count2[i] = 0;

    }


    for( int i = 0 ; i < n ; i++)
    count1[str1[i] - 'a']++;
    for ( int i = 0 ; i < n ; i++)
    count2[str2[i] - 'a']++;

}



int main()
{
    char str1[] = "anagram";
    char str2[] = "Grammer";

    int k = 1;
    if (areKanamgram(str1 , str2 , k))
    printf("Yes.\n");
    else 
    printf("No.\n");
}