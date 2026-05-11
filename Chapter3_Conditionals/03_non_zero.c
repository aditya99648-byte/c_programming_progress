#include<stdio.h>

int main(){
    if(1){
        printf("This if is executive!\n");
    }
    if(26354){
        printf("This if is also executive!\n");
    }
    if(2.30){
        printf("This if is also executive!\n");
    }
    if('c'){
        printf("This character inside if is also executive!\n");
    }
    if(0){
        printf("I am zero - Iam not executed\n");
    }
    return 0;
}