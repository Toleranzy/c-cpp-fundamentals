#include <stdio.h>

int main(void){
    int n;
    if((scanf("%d", &n)!=1)||(n<=0)){
        printf("Invalid input");
        return 1;
    }
    for(int i=1; i<=n;i+=1){
        for(int j=1; j<=i; j+=1){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}