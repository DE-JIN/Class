#include <stdio.h>
#include <math.h>
 int main(){

    int power, sign = -1;
    float x,radianx, numerator,term,fact ,sum=0;
    
    printf("enter any value for x : ");
    scanf("%f",&x);

    

    radianx = (3.1415*x)/180; // converting degree to radiian
  
    for(int i=1; i<=10 ; i++){ 
        power=(2.0*i-1.0);                   // calulating power
        numerator = pow(radianx,power);      //calculating numerator
         fact=1;
         for( int j=1;j<=power;j++){   // calculating factor
            fact=fact*(j);
         }
         sign = -1*sign ;
         term = sign * (numerator/fact);
         sum= sum+term;
}
printf("The value of sum is %f",sum);


    return 0;
 }
