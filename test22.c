#include <stdio.h>

int main() {
   int dataA;
   int *p_dataA;
   
   dataA = 10;
   //แสดงaddress number ของ dataA
   printf("Address of A is %p\n", &dataA);
   printf("Address of A is %d\n", &dataA);
   printf(" %p\n",p_dataA);
   printf(" %d\n",p_dataA);

   //แสดงค่าที่อยู่ในช่อง dataA
   printf("Value of A is %d\n", dataA);//แสดงค่าที่อยู่ในช่อง dataA
   printf("Value of A is %d\n", *p_dataA);

   printf("Address of A is %p\n", &dataA);
   *p_dataA = 999;
   printf("Value dataA %d\n", dataA);
   printf("Value dataA %d\n", *p_dataA);

  

    return 0;
}