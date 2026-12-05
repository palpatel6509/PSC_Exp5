/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
#include<limits.h>
int main()
{
    int n,i,temp;
    int min = INT_MAX,max = INT_MIN;
    int maxp,minp;

    /* READ THE 1-D ARRAY FROM USER */
    printf("Enter the Number of elements:\n");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the %d elements:\n",n);
    for( i = 0; i < n; i++ )
    {
        scanf("%d",&arr[i]);
    }

    /* FIND MIN AND MAX FROM ARRAY */
    for( i = 0; i < n; i++ )
    {
        if( arr[i] < min)
        {
            min = arr[i];
            minp = i+1;
        }

        if( arr[i] > max)
        {
            max = arr[i];
            maxp = i+1;
        }
    }

    /* PRINTING THE RESULT OF MAX AND MIN NUMBER*/
    printf("\nMinimum Number is %d at index %d\n",min,minp);
    printf("\nMaximum Number is %d at index %d\n",max,maxp);

    /* SWAPPING THE POSITION OF MAX AND MIN NUMBER */
    temp = arr[minp];
    arr[minp] = arr[maxp];
    arr[maxp] = temp;

    /* PRINTG THE 1-D ARRAY AFTER SWAPPING MIN AND MAX VALUES */
    printf("Array after swapping Min and Max:\n");
    for( i = 0; i < n; i++ )
    {
        printf(" %d ",arr[i]);
    }
    printf("\n");

    return 0;
}
