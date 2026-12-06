#include <stdio.h>

int multiply(int a, int b);

int main(void){
    int a;
    int b;
    if(scanf("%d %d", &a, &b)!=2){
        printf("Invalid input");
        return 1;
    }
    printf("%d",multiply(a,b));
    return 0;
}

int multiply(int a, int b){
    int result = a * b;
    return result;
}