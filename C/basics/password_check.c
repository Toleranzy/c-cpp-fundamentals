#include <stdio.h>

int main(void){
    int password;
    do{
        printf("Введите пароль:\n");
        if(scanf("%d", &password)!=1){
            printf("Invalid input!");
            return 1;
        }
        if(password!=1234){
            printf("wrong password!\n");
        }
    }while(password!=1234);
    printf("Access granted!\n");
    return 0;
}