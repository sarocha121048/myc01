

#include <stdio.h>  //printf(),scanf()
#define showline printf("---------------------------------\n");


int main() {
    
    int bus_number; //int (%d), long int (%ld)

    showline
    printf("bus_number information\n");
    showline
    printf("Enter bus number\n") ;
    scanf("%d" , &bus_number);
    showline
    if(bus_number == 57){
        printf("Go to Pinklo, Bankhunnon\n");
    }else if(bus_number == 3){
        printf("Go to Sanam Luang, Ladproao\n");
    }else if(bus_number == 71){
        printf("Go to Hua Lamphong, Yaowarat\n");
    }else if(bus_number == 56){
        printf("Go to Bang Lamphu, Sapan Krugthon\n");

    }else if(bus_number == 539){
        printf("Go to Samsen, Anusawari chai\n");
    }else{
        printf("Don\'t have data\n");
    }
    showline
    
    return 0;
}