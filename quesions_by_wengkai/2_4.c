#include <stdio.h>

int main(){

    int input;
    scanf("%d", &input);

    int a1 = input / 16;
    int a0 = input % 16;

    int output = 10 * a1 + a0;

    printf("%d", output);

}