#include <stdio.h>
int main() {
    int Class, age;
    int fare = 0;
    scanf("%d", &Class);
    scanf("%d", &age);
    switch (Class) {
        case 1: 
            fare = 300;
            if (age < 12) {
                fare = fare * 0.5;  
            } else if (age >= 60) {
                fare = fare * 0.667; 
            }
            break;
        case 2:  
            fare = 1000;
            if (age < 12) {
                fare = fare * 0.5;   
            }
            break;
    }
    printf("Fare %d", fare);
    return 0;
}
