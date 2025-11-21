#include <stdio.h>

#define senpa printf("-----------------\n");
#define EMP_NUM 5




int main() { 
    double emp_sale[EMP_NUM],sum = 0, avg_sale;
    senpa
    printf(" AVERAGE SALES\n");
    senpa
    for(int x = 0; x < EMP_NUM; ++x){ // ++1, i++, i += 1
        printf("employee no. %d/Sale is: ", x + 1);
        scanf("%lf", &emp_sale[x]);
    }
    senpa
    for(int x = 0; x < EMP_NUM; ++x){
        sum = sum + emp_sale[x];
    }
    avg_sale = sum / EMP_NUM;
    printf("Average sale: %.2lf\n", avg_sale);
    senpa
    return 0;
}