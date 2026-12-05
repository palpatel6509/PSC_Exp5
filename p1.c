/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{   
    int n,i;
    int arr[n];
    float sum = 0;
    float avg;

    printf("Enter the number of elements:\n");
    scanf("%d",&n);

    /* READ ARRAY FROM USER */
    printf("Enter The array of %d elements:\n",n);
    for( i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
        // ADD EACH ELEMENT TO SUM 
        sum += arr[i];
        // CALCULATE THE AVERAGE OF N NUMBERS
        avg = sum/n;
    }

    /* PRINTING THE RESULTS */
    printf("Sum = %.2f\n",sum);
    printf("Average = %.2f\n",avg);

    return 0;
}