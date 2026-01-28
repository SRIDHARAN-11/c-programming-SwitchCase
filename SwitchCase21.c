#include <stdio.h>
int main() {
    int seatType, showTime, price = 0;
    scanf("%d %d", &seatType, &showTime);
    switch (seatType) {
        case 1: 
            price = 150; 
            if (showTime >= 18){
            price += 50;
            printf("Ticket Price %d", price);
            }
            break;
        case 2: 
            price = 250;
            if (showTime >= 18){
            price += 50;
            printf("Ticket Price %d", price);
            }
            break;
    }
}
