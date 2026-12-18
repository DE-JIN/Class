#include<stdio.h>
int main()
{ int r1,r2,c1,c2;
    printf("Enter the number of rows and columns for first matrix:\n");
    scanf("%d %d",&r1,&c1);
    printf("Enter the number of rows and columns for second matrix:\n");
    scanf("%d %d",&r2,&c2);

    int A[r1][c1], B[r2][c2], C[r1][c2];  // 2D array declaration for matrices A, B, and C

printf("Enter elements of first matrix:\n");

    for (int i=0; i<r1; i++)
  {
    for (int j=0; j<c1; j++)
    {
        scanf("%d", &A[i][j]);
    }
  }

  printf("Enter elements of second matrix:\n");

    for (int i=0; i<r2; i++)
  {
    for (int j=0; j<c2; j++)
    {
        scanf("%d", &B[i][j]);
    }
  }

  if( r1 != r2 || c1 != c2)
  {
    printf("Matrix addition is not possible. The dimensions of the matrices must be the same.\n");
    return 0;
  }
  
  //printing result in thulo matrix

  int maxR=(r1>r2)?r1:r2;
  int maxC=(c1>c2)?c1:c2;
  int sum=sum[maxR][maxC];


for(int i=0; i<maxR; i++) //0 dekhi 1 samma 
{
    for(int j=0; j<maxC; j++) // 0 dekhi 3 samma
      
    {
        int valA = (i < r1 && j < c1) ? A[i][j] : 0; // Get value from A or 0 if out of bounds
        int valB = (i < r2 && j < c2) ? B[i][j] : 0; // Get value from B or 0 if out of bounds
        sum[i][j] = valA + valB; // Store the sum in the result matrix
        printf("%d ", valA + valB);
    }
    printf("  Result of addition of two matrices is:\n");
}
return 0;
}