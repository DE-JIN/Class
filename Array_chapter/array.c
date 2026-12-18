#include<stdio.h>
int main()
{


int array[2][5];  // 2D array declaration with 2 rows and 5 columns
printf("Enter array elements:\n");
 for(int i=0;i<2;i++)
    {
        for(int j=0;j<5;j++)
        {
            scanf("%d\t",&array[i][j]);
        }
    }
 
    printf("\n");  //accessing the element of 2D array


        
        




    return 0;
}