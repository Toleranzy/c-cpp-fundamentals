#include <stdio.h>

void print_multiply(int a, int b){
    int result = a * b;
    printf("Result: %d\n", result);
}

int main(void){
    int a;
    int b;
    if(scanf("%d %d", &a, &b)!=2){
        printf("Invalid input\n");
        return 1;
    }
    print_multiply(a,b);
    return 0;
}