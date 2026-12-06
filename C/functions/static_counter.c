#include <stdio.h>

void counter(void){
    static int x = 0;
    x=x+1;
    printf("%d\n", x);
}

int main(void){
    counter();
    counter();
    counter();
    counter();
    counter();
    return 0;
}
