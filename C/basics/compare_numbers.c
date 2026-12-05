#include <stdio.h>

int main(void){
    int a;
    int b;
    if(scanf("%d %d", &a, &b)!=2){
        printf("Invalid input\n");
        return 1;
    }
    else{
        if (a>b){
            printf("%d is greater than %d", a, b);
        }
        else if(a<b){
            printf("%d is less than %d", a, b);
        }
        else{
            printf("%d is equal to %d", a , b);
        }
    }
    return 0;
}