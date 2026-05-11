#include<stdio.h>

int main(){
    int age = 15;

    if(age>10){
        printf("we are inside if\n");
        printf("Your age is grater then 10\n");
        //  alt+down key .To change the paragraph up and down.
    }
    if(age%5==0){
        printf("we are inside another if\n");
        printf("Your age is divisible by 5\n");
       // == is used for equality check
    }
    return 0;
}