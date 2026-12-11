#include <stdio.h>

int main(){
    int num[4] = {25,50,75,100};
    int *p = num;

    for (int i = 0; i < 4; i++){
        printf("%d\n", *p++);
        // p++;
    }

    return 0;
}