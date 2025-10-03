//เขียนโปรแกรมแสดงข้อความ IOT-SAU
//แสดงผลการคำนวณของ 2 ยกกำลัง 500
//" " double quote, ' ' single quote, # hash, /slash, \ back slash
// {} curly bracket, [] square bracket, () round bracket, <> angle bracket
// : conlon, ; semicolon, ` backtick (Alt+9+6), | pipe, & ampersand

#include <stdio.h> //หรือ "stdio.h"
#include <math.h>

//การคำนวณค่าคงที่ คือ การสร้างตัวแทนเพื่อมาเก็บข้อมูลใดๆ โดยที่ไม่สามารถเปลี่ยนแปลงค่าได้
//และสามารถเอาตัวแทนที่สร้างมาใช้ในโปรแกรมได้
#define showLine printf("+++++++++++++\n");
#define Smile "^_^555"

int main() {
    showLine
    printf("IOT-SAU\n");
    showLine
    showLine
    printf("%lf\n", pow(2, 10)); 
    printf("%s\n", Smile);
    showLine

    return 0;
}