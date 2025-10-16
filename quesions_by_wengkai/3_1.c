#include <stdio.h>

int main(){

    int day;
    scanf("%d", &day);

    int prompt = day % 5;

    if (prompt <= 3 && prompt != 0)
    {
        printf("Fishing in day %d", day);
    }
    else
    {
        printf("Drying in day %d", day);
    }

}