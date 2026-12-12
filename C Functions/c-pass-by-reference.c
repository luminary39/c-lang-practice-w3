/*
Sometimes you want a function to change the original variable.
To do this, give the function the memory address of the variable,
instead of a copy of its value.
This is often called pass by reference:
*/
#include <stdio.h>

void addTen(int *x){
    *x+=10;
}

int main(){
    int num = 5;
    addTen(&num);
    printf("%d\n", num);
    return 0;

}