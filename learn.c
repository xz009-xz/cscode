 #include<stdio.h>
 int main(){
     printf("please input a digit:\n");
    int digit;
    int a = 1;
    int begin = 1;
    int b = 1;
    scanf("%d",&digit);
    for(int a=1;a<digit;a++){
        begin *= 10;
        }
        a = 1;
        int c = begin;
        while (begin < c * 10)
        {
            int a = 1;
            int sum = 0;
            int j = begin;
            while (a<=digit)
            {
                int p = j % 10;
                j /= 10;
                int q = p;
                for (int b = 1; b < digit;b++){
                    p *= q;
                }
                sum += p;
                a++;
            }
            //printf("sum=%d\n",sum);
           // printf("begin=%d\n", begin);
            if(sum == begin){
                printf("%d\n", begin);
            }
            begin++;
        }
       
        // printf("%d", begin);
        return 0;
    }            
        
       