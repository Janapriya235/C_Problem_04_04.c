#include<stdio.h>
int main(){
    int x,sum;
    x = 6;
    sum = 0;
    loop:
    sum = sum + x;
    x = x-1;
    if(x>=1)
    goto loop;
    printf("%d\n",sum);
}