/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int arr[100];
    int n,i;
    int position,value;

    /* READ THE 1-D ARRAY FROM USER */
    printf("Enter the number of elements:\n");
    scanf("%d",&n);

    printf("Enter the %d elements:\n",n);
    for( i = 0; i < n; i++ )
    {
        scanf("%d",&arr[i]);
    }

    /* PROCESS TO INSERT THE VALUE */
    printf("Enter the index where you want to insert:\n");
    scanf("%d",&position);
    int index = position - 1;


    printf("Enter the value to Insert:\n");
    scanf("%d",&value);

    for( i = n; i > index; i-- )
    {
        arr[i] = arr[i-1];
    }

    arr[index] = value;
    n++;

    /* PRINTING THE RESULT OF ARRAY AFTER INSERTING */
    printf("Resultant Array is:\n");
    for( i = 0; i < n; i++ )
    {
        printf(" %d ",arr[i]);
    }
    printf("\n");

    return 0;
}