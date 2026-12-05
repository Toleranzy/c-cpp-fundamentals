#include <stdio.h>

int main(){
    int a;
    int b;

    if(scanf("%d %d", &a, &b)!=2){
        printf("Invalid input");
    }
    else{
        printf("%d",a+b);
    }
    return 0;
}