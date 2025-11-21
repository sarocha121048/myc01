#include <stdio.h>
#define  pa  printf("---------------------------------\n");

int main() {
    int x;

    for(x = 1 ; x <= 100; x++){ // ++1, i++, i += 1
        if(x % 8 !=0){
        continue;
    }
    printf("%d\n", x);

}
       

    return 0;
}