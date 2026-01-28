#include<stdio.h>
int main(){
    int FlightClass, ExtraWeight,charge=0;
    scanf("%d %d", &FlightClass, &ExtraWeight);
    switch(FlightClass){
        case 1:
            charge = ExtraWeight * 300;
            printf("Extra Baggage Charge %d", charge);
            break;

        case 2:
            if(ExtraWeight <= 3)
                printf("Free");
            else {
                charge = (ExtraWeight - 3) * 300;
                printf("Extra Baggage Charge %d", charge);
            }
            break;
        }
    }