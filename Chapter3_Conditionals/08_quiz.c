#include<stdio.h>

int main(){
    /*
    quick quiz : write a program to find gread of a student given his marks
    based on below:
        90 - 100 => a
        80 - 90 => b
        70 - 80 => c
        60 - 70 => d
        50 - 60 => e
        50 => f
    */
    char c;
    int marks = 46;
    if(marks<=100 && marks>=90){
        grade = "A";
    }
    else if(marks<=90 && marks>=80){
        grade = "B";
    }
    else if(marks<=80 && marks>=70){
        grade = "C";
    }
    else if(marks<=70 && marks>=60){
        grade = "D";
    }
    else if(marks<=60 && marks>=50){
        grade = "E";
    }
    else{
        grade = "f";
    }
    return 0;
}