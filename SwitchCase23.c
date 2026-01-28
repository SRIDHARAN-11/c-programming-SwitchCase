#include <stdio.h>
int main() {
    int customerType, billAmount, payable;
    scanf("%d %d", &customerType, &billAmount);
    switch (customerType) {
        case 1:
            payable = billAmount * 0.951;
            printf("%d", payable);
            break;
        case 2:
            payable = billAmount * 0.851;
            printf("%d", payable);
            break;
    }
}
