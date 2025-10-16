#include <stdio.h>

int main(){

    int hour, min;
    scanf("%d:%d", &hour, &min);

    if (hour >= 0 && hour < 12)
    {
        printf("%d:%d AM", hour, min);
    }
    else if(hour == 24)
    {
        printf("%d:%d AM", hour-24, min);
    }
    else
    {
        printf("%d:%d PM", hour-12, min);
    }
}