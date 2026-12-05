/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int n,temp;
    int arr[n];
    int i,j;

    printf("Enter the Number of elements:\n");
    scanf("%d", &n);

    // READ THE 1-D ARRAY FROM USER 
    printf("Enter %d elements:\n",n);
    for( i = 0; i < n; i++ )
    {
        scanf("%d",&arr[i]);
    }

    /* SORTING ARRAY USING BUBBLE SORT */
    for( i = 0; i < n-1; i++ )
    {
        for( j = 0; j < n-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                // SWAPING THE ELEMENTS
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }  
        }
    }

    /* PRINT THE SORTED 1-D ARRAY IN ASCENDING ORDER */
    printf("SORTED ARRAY:\n");
    for( i = 0; i < n; i++ )
    {
        printf(" %d ",arr[i]);
    }
    printf("\n");

    return 0;
}