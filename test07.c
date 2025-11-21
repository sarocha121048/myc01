//รับค่าชื่อ-สกุล อายุ เงินเดือน แล้วแสดงผลออกมา
#include <stdio.h>
#define showLine printf("-------------------------\n");

int main() {
    char fullname[50]; //%s, %{^\n}
    int age;  //%d
    float salary; //%f


    printf("  Profile Information  \n");
    showLine;
    printf("Enter your fullname : ");
    scanf("%[^\n]", fullname); //รับค่าชื่อ-สกุล ,^ เรียก Calet
    printf("Enter your age : ");
    scanf("%d", &age); //รับค่าอายุ
    printf("Enter your salary : ");
    scanf("%f", &salary); //รับค่าเงินเดือน
    showLine;
    printf("Hello %s\n", fullname);
    printf("You are %d years old.\n", age);
    printf("Your salary is %.2f baht.\n", salary);
    showLine;
    
    return 0;
}