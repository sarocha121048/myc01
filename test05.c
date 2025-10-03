//โปรแกรมแสดงชื่อ Sombat และคะแนน 99 ทางหน้าจอ
#include <stdio.h>

int main() {
    
    char fuullname[10] = "Sombat";
    int score;

    score = 99;
    //ใน "" ของ printf() เขียนอย่างไร แสดงอย่างนั้น ยกเว้น Format Spec./escape sequence
    printf("Name is : fuullname\n");
    printf("Name is : %s\n" , fuullname);
    printf("score is : %d\n" , score);

    return 0;
}