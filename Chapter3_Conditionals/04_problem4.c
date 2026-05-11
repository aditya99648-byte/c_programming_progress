#include<stdio.h>

int main(){
    int year ;
    printf("enter year: \n");
    scanf("%d", &year);

    if(( year %4==0 && year%100!=0)%400==0){
        printf("This is not a leep year");
    }
    else{
        printf("This is not a leep year");
    }

    return 0;
}