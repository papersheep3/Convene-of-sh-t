#include <stdio.h>

int main(){

    int velocity;
    scanf("%d", &velocity);

    if (velocity > 60)
    {
        printf("Speed: %d - Speeding", velocity);
    }
    else
    {
        printf("Speed: %d - OK", velocity);
    }

}