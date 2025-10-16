#include <stdio.h>

int main(){
    int height;

    scanf("%d", &height);

    int foot = (height/30.48);
    int inch = (height/30.48 - foot) * 12;

    printf("%d %d", foot, inch);
}