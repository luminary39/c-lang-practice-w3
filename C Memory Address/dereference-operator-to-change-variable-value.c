#include <stdio.h>

int main(){

    int myAge = 23;
    int *ptr = &myAge;

    printf("Variable value: %d\n", myAge);

    *ptr = 50;

    printf("Variable value after changing with pointers: %d", myAge);



    return 0;
}