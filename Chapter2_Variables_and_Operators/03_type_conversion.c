#include<stdio.h>

int main(){
    // int and int =int
    // int and flot = float
    // float and float = float
     float a = 9.0;
     int b = 2;
     float c = a/b;
     int d = 6.5;
     printf("THE value of a/b is %f\n" ,c);
     printf("THE value of d id %d" , d);

     //example
     // 5/2 becomes 2 as both the operants are int
     // 5.0/2 becomes 2.5 as one of the operands is float 
     // 2/5 becomes 0 as both the operands are int

    // quick quiz: int k = 3.0/9;  value of k ? and why?
    // the answer is : 3.0/9=0.333. But sins k is an intiger ,it cannot store floats & value  0.33 is demoted to 0.

    return 0;
}