#include <stdio.h>

int main(void){
    for(int j=1; j<=4; j+=1){
        for(int k=4; k>=j; k-=1){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}