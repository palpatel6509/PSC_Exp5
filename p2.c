/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int A[3][3], B[3][3], C[3][3];
    int i,j,k;

    // READ MATRIX A
    printf("Enter the elements of Matrix A:\n");
    for( i = 0; i < 3; i++)
    {
        for( j = 0; j < 3; j++ )
        {
            scanf("%d",&A[i][j]);
        }
    }
    
    // READ MATRIX B
    printf("Enter the elements of Matrix B:\n");
    for( i = 0; i < 3; i++)
    {
         for( j = 0; j < 3; j++ )
        {
            scanf("%d",&B[i][j]);
        }
    }

    /* MULTIPLICATION OF MATRIX */
    for( i = 0; i < 3; i++ )
    {
        for( j = 0; j < 3; j++ )
        {
            C[i][j] = 0;
            for( k = 0; k < 3; k++ )
            {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    /* PRINTG THE RESULT */
    printf("Multiplied Matrix C :\n");
    for( i = 0; i < 3; i++ )
    {
        for( j = 0; j < 3; j++ )
        {
            printf("%d\t",C[i][j]);
        }
        printf("\n");
    }

    return 0;
}