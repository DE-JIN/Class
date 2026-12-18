# include <stdio.h>
int main()
{
    int fact, num,i;
    printf("Enter any number: ");
    scanf(" %d",&num);

    if(num>0){
        fact=1;
        for(i=1; i<=num; i++)
        {
            fact=fact*i;
        }
        printf("Factorial:%d",fact);
    }
    
    return 0;
}