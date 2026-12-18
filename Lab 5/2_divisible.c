#include <stdio.h>
int main(){
  

    for(int i=100; i>=10; i--){
        if(i%11==0 && i%7!=0){
            printf("%d\n",i);
        }
        else{
            i--;
        }


    }
    return 0;

}