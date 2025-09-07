#include<stdio.h>
int main() {
    int number;
    int turn = 1;
    int count;
    int a = 0;
    scanf("%d",&number);
    while(turn <= number) {
        count = number % turn;
        if (count == 0) {
            a = a + 1;
        }
        turn++;
    
    }
    if (a == 2) {
        printf("你e");
    } else {
        printf("not prime");
    }
   return 0;    
}
   

