#include <stdio.h>

typedef {
    char name[20];
    int id;
    int age;
    float score;

} Sau;

int maint(){
    Sau dataA;
    Sau dataD = {"Sombut", 1, 20, 99.99};

    printf("%.2f\n",dataD.score);
    dataD.id = 65487441;

    return 0;
}