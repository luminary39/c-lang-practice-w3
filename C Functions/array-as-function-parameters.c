#include <stdio.h>

void myFunctions(int myNumbers[5]){
    int sum = 0;
    for (int i=0; i<5; i++){
        printf("%d\n", myNumbers[i]);
        sum+=myNumbers[i];
        }
        printf("\n\n");
        printf("Sum: %d", sum);
}

int main(){
    int myNumbers[5] = {10,20,30,40,50};
    myFunctions(myNumbers);
}