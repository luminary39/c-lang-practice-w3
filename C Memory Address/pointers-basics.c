/*

When a variable is created in C, its value is stored somewhere in the computer's memory.

The memory address is the location of where the variable is stored.

To get the memory address of a variable, use the reference operator (&), and print it with the %p format specifier:

*/

#include <stdio.h>

int main(){
    int myAge = 23;
    printf("%p", &myAge);

    return 0;
}

// a variable that stores a mempory address is called a pointer

