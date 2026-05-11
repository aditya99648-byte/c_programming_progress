#include<stdio.h>

int main(){
    int a=1;int b=1;
    printf("The value of a and b is %d\n", a&&b);
    printf("The value of a or b is %d\n", a||b);
    printf("The value of not(a)is %d\n", !a);
    // ! not operator is change the value like 1 convert 0 and 0 convert 1.

    if (a&&b){
    printf("both sre true\n");
    }

    //is same as writing.....
    
    if (a)
    {
        if (b)
        {
           printf("both are true");
        }
        
    }
    
    return 0;
}