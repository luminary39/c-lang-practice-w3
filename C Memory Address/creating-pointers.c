#include <stdio.h>

int main(){
    int myAge = 23;
    int *ptr = &myAge;

    // printing outputs
    printf("%d\n", myAge); // 23
    // printing varable pointer address
    printf("%p\n", &myAge); // memory address
    // printing variable pointer address using pointers
    printf("%p\n", ptr);    // memory address

    // Dereference: output the value of myAge with pointer
    printf("%d\n", *ptr); // 23




    return 0;
}