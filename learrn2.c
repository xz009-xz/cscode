#include <stdio.h>
int main(){
    printf("please input 2 numbers:\n");
    int a, b;
    int sum = 0;
    int d = 0;
    scanf("%d %d",&a,&b);
    while (a <= b)
    {
        int c = a-1;
        while(c > 1){
            if(a % c == 0){
                break;
            }
            c--;
        }
        a++
    }
    
    return 0;
}