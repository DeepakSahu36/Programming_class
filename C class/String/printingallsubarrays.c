#include<stdio.h>
// printing all the sub arrays of main array using loop
int main()
{
    int arr[100],size;
    printf("Enter number of elements for array: ");
    scanf("%d",&size);
    printf("\n");
    printf("Enter all the elements for array:");
    for ( int i = 0; i<size; i++ )
    {
        scanf("%d",&arr[i]);
    }
    printf("\n");
    printf("The main aaray: ");
    printf("[");
    for ( int i = 0; i<size; i++ )
    {
        printf("%d",arr[i]);
        if(i != size-1)
        {
            printf(", ");
        }
    }
    printf("]");

    printf("\n\n");
    printf("Let's print all the sub array of main array: ");
    printf("\n\n");
    // the most outer loop is for length of element
    for ( int len =1; len<=size; len++ )
    {
         printf("printing all the sub array for %d length:",len);
         printf("\n\n");
         // the second outer loop hold the starting index point
        for ( int i=0; i <= size-len; i++ )
        {
       // the inner loop printing all the sub arrays
            printf("[");
            for ( int j=i; j< i+len; j++ )
              {
                 printf("%d",arr[j]);
                 if( j != i+len - 1)
                 {
                 printf(", ");
                 }
              
              }
              printf("]");
              if( i < size-len)
              {
              printf(", ");
              }
        }
        printf("\n\n");

    }

    return 0;
}