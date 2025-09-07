#include <stdio.h>
int main(){
    int a = 1;
    int b = 1;
    while(b <10){
        int a = 1;
        while(a <= b){
            printf("%d*%d=%d",a,b,a*b);
            if(a == b){
                printf("\n");
            }else{
                printf("\t");
            }
            a++;
        }
        b++;
    }
    return 0;
}