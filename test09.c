#include <stdio.h>
#define showline printf("---------------------------------\n");


int main(){
    int bus_number; //int (%d), long int (%ld)
showline
    printf("bus_number information\n");
showline
     printf("Enter bus number\n") ;
    scanf("%d" , &bus_number);
showline
switch(bus_number){
        case 57 :printf("Go to Pinklo, Bankhunnon\n");
                break;
        case 3 : printf("Go to Sanam Luang, Ladproao\n");
                break;
        case 71 : printf("Go to Hua Lamphong, Yaowarat\n");
                break;
        case 56 : printf("Go to Bang Lamphu, Sapan Krugthon\n");
                break;
        case 539 :printf("Go to Samsen, Anusawari chai\n");
                break;
        default:printf("Don\'t have data\n");
        }

        showline

        return 0;
}