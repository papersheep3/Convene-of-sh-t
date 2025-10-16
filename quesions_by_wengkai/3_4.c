#include <stdio.h>

int main(){

    int mark;
    scanf("%d", &mark);
    int prompt = mark / 10;
    switch (prompt)
    {
    case 10:
    case 9:
        printf("A");
        break;
    case 8:
        printf("B");
        break;
    case 7:
        printf("C");
        break;
    case 6:
        printf("D");
        break;
    default:
        printf("E");
        break;
    }
}