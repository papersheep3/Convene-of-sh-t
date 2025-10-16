#include <stdio.h>

int main(){

    int number_clw;
    scanf("%d", &number_clw);

    int a2 = number_clw / 100;
    int a1 = (number_clw - a2 * 100) / 10;
    int a0 = (number_clw - a2 * 100 - a1 * 10);

    int number_aclw = a0 * 100 + a1 * 10 + a2;
    printf("%d", number_aclw);

}