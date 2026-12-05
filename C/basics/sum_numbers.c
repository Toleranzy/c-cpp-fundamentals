#include <stdio.h>

int main(void){
    int n;
    int sum = 0;
    int i=1;
    if (scanf("%d", &n)!=1){
        printf("Invalid input");
        return 1;
    }
    while(i<=n){
        sum = sum + i;
        i+=1;
    }
    printf("%d", sum);
    return 0;
}