/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int arr[1000];
    int n,i,j;
    int element,found = 0;

    /* READ 1-D ARRAY FROM USER */
    printf("Enter the number of elements:\n");
    scanf("%d",&n);

    printf("Enter %d elements:\n",n);
    for( i = 0; i < n; i++ )
    {
        scanf("%d",&arr[i]);
    }

    /* PROCESS TO DELETE AN ELEMENT */
    printf("Enter the element you want to delete:\n");
    scanf("%d",&element);

    for( i = 0; i < n; i++ )
    {
        if( arr[i] == element )
        {
            found = 1;

            for( j = i; j < n-1; j++ )
            {
                arr[j] = arr[j+1];
            }

            n--;
            i--;
        }
    }

    if(found == 1)
    {
        printf("Array after Deletion:\n");
        for( i = 0; i < n; i++ )
        {
            printf(" %d ",arr[i]);
        }
        printf("\n");
    }

    else 
    {
        printf("Element NOT found in the Array:\n");
    }

    return 0;
}