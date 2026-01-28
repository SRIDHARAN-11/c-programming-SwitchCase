#include <stdio.h>
int main() {
    int durationType, fee;
    scanf("%d", &durationType);
    switch (durationType) {
        case 1:
            fee = 1500;
            printf("Membership Fee %d", fee);
            break;
        case 2:
            fee = 4000;
            printf("Membership Fee %d", fee);
            break;
        case 3:
            fee = 7000;
            printf("Membership Fee %d", fee);
            break;
    }
}
