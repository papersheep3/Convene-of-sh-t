#include <stdio.h>

int main(){

    int begin, pass;

    scanf("%d %d", &begin, &pass);

    int hour1 = begin / 100;
    int min1 = begin % 100;

    int time1 = hour1 * 60 + min1;
    int time2 = time1 + pass;

    int hour2 = time2 / 60;
    int min2 = time2 % 60;

    int final = hour2 * 100 + min2;
    printf("%d", final);
    
}