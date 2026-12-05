#include <stdio.h>

int main(void){
    int n;
    if(scanf("%d", &n)!=1){
        printf("Invalid input");
        return 1;
    }
    for(int i=1; i<=n; i+=1){
        printf("%d",i);
    }
    return 0;
}