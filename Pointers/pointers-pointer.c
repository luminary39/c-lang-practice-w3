#include <stdio.h>

int main(){

    int num = 10;   // normal variable
    int *p = &num;  // pointer to int
    int **pp = &p;  // pointer to pointer

    **pp = 20;      // changing int num value through double pointer

    printf("num: %d\n", num);
    printf("*P: %d\n", *p);
    printf("**p: %d\n", **pp);
}