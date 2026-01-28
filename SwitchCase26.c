#include <stdio.h>
int main() {
    int days, fine;
    scanf("%d", &days);
    if (days <= 5){
        fine = days * 50;
        printf("%d", fine);
    }
    else if (days <= 10){
        fine = days * 100;
        printf("%d", fine);
    }
    else{
        fine = days * 200;
        printf("%d", fine);
    }
}
