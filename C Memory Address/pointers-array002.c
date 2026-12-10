// How are pointers related to array

/*
Ok, so what's the relationship between pointers and arrays? Well, in C, the name of an array works as a pointer to the first element of the array.

Confused? Let's try to understand this better, and use our "memory address example" above again.

The memory address of the first element is the same as the name of the array:

*/

/*

int main(){
    int myNumbers[4] = {25, 50, 75, 100};

    // get the memory address of mynumbers array
    printf("Array First Element: %p\n", myNumbers);
    //get the memory address of myNumbers array's first element
    printf("Array First Element: %p\n", &myNumbers[0]);


    return 0;
}

*/

/*
#include <stdio.h>

int main(){

    int myNum[4] = {25,50,75,100};
    printf("%d\n", *(myNum+1));
    printf("%d\n", *(myNum+2));
                
    return 0;
}

*/

#include <stdio.h>

int main(){
    int myNum[4] = {25, 50, 75, 100};
    int *ptr = myNum;

    // changing the value of first & second element in array using pointer
    *myNum = 13;
    *(myNum +1) = 17;

    int i;

    for (i = 0; i <4; i++){
        printf("%d\n", *(ptr +i));
    }

    

}
