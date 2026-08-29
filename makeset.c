#include<stdio.h>

void makeset(){
    int x;
    printf("Enter the number :");
    scanf("%d",&x);
    printf("The input number is %d", x);
    return 0;
}

void findset(){
    int key , arr[10] , i ,found = 0 ,x;
    printf("Enter the number of array:");
    scanf("%d",&x);
    printf("Enter the array:");
    for ( i = 0 ; i < x ; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("The array is:");
    for ( i = 0 ; i < x ; i++)
    {
        printf("%d\n ",arr[i]);
    }
    printf("Enter the search element:");
    scanf("%d",&key);
    for ( i = 0 ; i < x ; i++)
    {
    if ( arr[i] == key)
    {
        printf("Element found in the array index %d\n" ,i);
        found = 1;
        break ;
    }
    else {
        printf("Element not found\n");
    }
}
    return 0;

}


void unionset()
{
    int arr1[10], arr2[10];
    int a1 , b1 , i  ,j;
    printf("Enter the first number array");
    scanf("%d",&a1);
    printf("Enter the first array");
    for( i = 0 ; i < a1 ; i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Enter the second number array");
    scanf("%d",&b1);
    printf("Enter the second array");
    for( j = 0 ; j < b1 ; j++)
    {
        scanf("%d",&arr2[j]);
    }
    
 printf("Union of arrays:\n");

    for(i = 0; i < a1; i++)
    {
        printf("%d ", arr1[i]);
    }

    for(j = 0; j <b1; j++)
    {
        printf("%d ", arr2[j]);
    }
    printf("\n");
    
}

void extractmin()
{

   int pos  , min ,i , arr[10] , n;
    printf("Enter number array");
    scanf("%d",&n);
    printf("Enter the array");
    for( i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    } 
    min = arr[0];
    pos = 0;
    for ( i = 0 ; i < n ; i++)
    {
    if ( arr[i] < min )
    {
        arr[i] = min;
    }
}

for ( i = pos+1 ; i < n  ; i++)

printf("%d ",arr[i]);

 printf("\n");
}
int main()
{
    int ch;
   printf("1. Make Set\n");
    printf("2. Find Set\n");
    printf("3. Union\n");
        printf("3. Extract_min\n");

    printf("Enter your choice: ");
    scanf("%d",&ch);

    {
    switch(ch)
    {
        case 1: makeset();
        break ;
        case 2: findset();
        break ;
        case 3: unionset();
        break ;
        case 4: extractmin();
        break ; 
        default : printf("Invalid choice:");
    }
}
return 0;
}

