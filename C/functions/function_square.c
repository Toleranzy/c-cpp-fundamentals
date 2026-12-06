#include <stdio.h>

int square(int a){
    int result = a*a;
    return result;
}

int main(void){
    int a;
    if(scanf("%d",&a)!=1){
        printf("Invalid input");
        return 1;
    }
    printf("%d", square(a));
    return 0;
}