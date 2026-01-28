#include<stdio.h>
int main(){
    int planType;
    int paymentMode;
    scanf("%d %d", &planType, &paymentMode);
    int plan=0;
    switch(planType){
        case 1:
            plan=199;
            if(paymentMode>=11){
                plan=plan*1;
            printf("Total amount: %d", plan-20);
            }
            break;
        case 2:
            plan=299;
            if(paymentMode<=12){
                plan=plan*1;
            printf("Total amount: %d", plan-20);
            }
            break;
    }
}