#include <stdio.h>
int main() {
    int  violationType, fine;
    scanf("%d", &violationType);
    switch (violationType) {
        case 1:
            fine = 1000;
            printf("Fine Amount %d", fine);
            break;
        case 2:
            fine = 1500;
            printf("Fine Amount %d", fine);
            break;
        case 3:
            fine = 2000;
            printf("Fine Amount %d", fine);
            break;
    }
}
