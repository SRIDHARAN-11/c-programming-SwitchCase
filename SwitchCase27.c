#include<stdio.h>
int main(){
    int deliveryMode;
    scanf("%d", &deliveryMode);
    switch(deliveryMode){
        case 1:
            printf("Delivery Charge 40 rs");
            break;
        case 2:
            printf("Delivery Charge 120 rs");
            break;
        case 3:
            printf("Delivery Charge Free");
            break;
    }
}