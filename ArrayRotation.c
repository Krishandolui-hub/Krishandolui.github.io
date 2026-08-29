#include<stdio.h>
int arr[10];
int arrayrotation( int arr[] , int n , int target)
{
  int  low = 0;
  int  high = n ;
  int i ;
  
while ( low <= high )
{
    {
  int  mid = low + high / 2;
  if ( arr[mid] == target )
  {
  return mid ;
  }
   if ( arr[mid] < target)
  {
  return low = mid + 1 ;
  }
 else 
 {
 return high = mid - 1;
 }
    }
    return -1;
 
}

}

int main()
{
    int i , n, l ,  arr[10] ;
    printf("Enter the elememts ");
    scanf("%d",&n);
    printf("Enter the elements");
    for ( i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    } 
    int target;
    printf("Target:");
    scanf("%d",&target);
    arrayrotation(arr, n, target);
   
    int result = arrayrotation(arr , n , target );
    if ( result != -1)
    {
        printf("Target  %d at index %d" , target , result);
    }
    else
    {
        printf("Not");
    }
    return 0;

}