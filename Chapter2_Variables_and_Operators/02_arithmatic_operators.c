#include<stdio.h>

int main(){
    int a = 4;
    int b = 3;
    int c = a+b;
    printf("THE value of a is %d, the value of b is %d and sum is %d\n" , a, b, c );
    //Modulus operater is used to get reminder
    printf("The reminder when a is divided by b is: %d",a%b);

    //This does not work for exponention in c 
    // int d = a^b;
    
    return 0;
}