#include<stdio.h>
int main(){
    int orderAmount,speedTime;
    scanf("%d %d", &orderAmount, &speedTime);
    int deliveryCharge=0;
    switch(speedTime){
        case 1:
                printf("Delivery 50");
            
            
            break;
        case 2: 
            if(orderAmount<1000){
                printf("Delivery 100");
            }
            else if(orderAmount>=1000){
                printf("Delivery free");
            }
            break;
    }
}