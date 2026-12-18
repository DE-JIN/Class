#include <stdio.h>
int main(){
    int a=0,b=1,c,n;
    printf("Enter the number of terms: ");
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
    {
        printf("%d",a);
        c=a+b;
        a=b;
        b=c;

    }

    return 0;
}
// output: 0 1 1 2 3 5 8 13 21 34



