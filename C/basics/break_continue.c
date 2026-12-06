#include <stdio.h>

int main(void){
    for(int i=1; i<=20; i+=1){
        if(i==5){
            continue;
        }
        if(i==15){
            break;
        }
        printf("%d", i);
    }
    return 0;
}