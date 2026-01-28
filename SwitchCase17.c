#include<stdio.h>
int main(){
    int VehicleType,ParkingHours,rate=0;
    scanf("%d%d",&VehicleType,&ParkingHours);
    switch(VehicleType){
        case 1:
            rate=10;
            printf("Parking Fee %d", rate * ParkingHours);
            break;
        case 2:
            rate = 20;
            printf("Parking Fee %d", rate * ParkingHours);
            break;
        
    }   
}