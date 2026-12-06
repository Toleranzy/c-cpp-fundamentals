#include <stdio.h>

int x = 100;

void first(void){
    int x = 10;
    printf("%d\n", x);
}

void second(void){
    printf("%d\n", x);
}

int main(void){
    first();
    second();
    printf("%d\n", x);
    return 0;
}