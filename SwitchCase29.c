#include <stdio.h>
int main() {
    int vehicleType, distance, fare;
    scanf("%d %d", &vehicleType, &distance);
    switch (vehicleType) {
        case 1: 
            fare = distance * 10;
            printf("%d", fare);
            break;
        case 2: 
            fare = distance * 15;
            printf("%d", fare);
            break;
        case 3: 
            fare = distance * 20;
            printf("%d", fare);
            break;
    }
}
