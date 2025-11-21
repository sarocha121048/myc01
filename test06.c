//Global-Local Variable
#include <stdio.h>


int DataA = 100; //global variable ใช้ที่ไหนก็ได้
const int dataE = 5050; //constant (ค่าคงที่)  variable 
void showData(){
    int dataB = 500; //local variable ใช้ได้เฉพาะใน code block นั้นๆ เท่านั้น

    printf("DataA = %d\n", DataA);
    printf("dataB = %d\n", dataB);
    printf("dataE = %d\n", dataE);
  //  printf("dataC = %d\n", dataC); error
  //  printf("dataD = %d\n", dataD); error

}

int main() {
    int dataC = 999; //local variable ใช้ได้เฉพาะใน code block นั้นๆ เท่านั้น
    const int dataD = 1010; //constant (ค่าคงที่)  variable 
    // dataD = 2020; error
    dataC = 888;

    printf("DataA = %d\n", DataA);
    dataC = 777;
    printf("dataB = %d\n", dataC);
   // printf("dataB = %d\n", dataB); error

    return 0;
}
    
    