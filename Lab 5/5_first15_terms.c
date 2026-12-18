#include <stdio.h>
int main(){
    int a=-10,b=-12,d=-2,c;
     for(int i=3; i<=15; i++){
        if(i<=15){
            c=b+d;
            printf("%d ",c);
            b=c;
            
            d=d*2;

        }
    }




    return 0;
}