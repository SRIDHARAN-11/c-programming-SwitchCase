#include <stdio.h>
int main() {
    int callType, minutes, charge = 0;
    scanf("%d %d", &callType, &minutes);
    switch (callType) {
        case 1: 
            charge = minutes * 1;
            printf("%d", charge);
            break;
        case 2: 
            charge = minutes * 3;
            printf("%d", charge);
            break;
        case 3: 
        charge = minutes * 10;
        printf("%d", charge);
        break;
    }
}
