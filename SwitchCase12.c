#include<stdio.h>
int main(){
    int vehicleType,trips;
    scanf("%d %d", &vehicleType, &trips);
    int amount=0;
    switch(vehicleType){
        case 1:
            if(trips==1){
                amount=100;
            }
            else{
                amount=800;
            }
            break;
        case 2:
            amount=trips*240;
            break;
    }
    printf("%d",amount);
    return 0;
}