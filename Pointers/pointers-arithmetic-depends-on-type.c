//////////////////////////////////////////////
//// Pointer Arithmetic Depends on Type /////
////////////////////////////////////////////

#include <stdio.h>

int main(){
int myNumbers[2] = {1, 2};
char letters[] = "Hi"; // 'H', 'i', '\0'

int *pi = myNumbers; // int pointer
char *pc = letters; // char pointer

printf("%p\n", pi);
printf("%p\n", pi + 1); // moves by sizeof(int) (4 bytes)
printf("%p\n\n", pi + 2); // moves by sizeof(int) (4 bytes)

printf("%p\n", pc);
printf("%p\n", pc + 1); // moves by 1 byte


    
}