#include <stdio.h>

void increment(int *x){
    *x=*x+1;
}

int main(void){
    int number = 10;
    increment(&number);
    printf("%d",number);
    return 0;
}