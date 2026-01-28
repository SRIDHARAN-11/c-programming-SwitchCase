#include<stdio.h>
int main(){
    int accountType,year;
    scanf("%d %d", &accountType, &year);
    float interestRate=0.0;
    switch(accountType){
        case 1:
        interestRate=4.0;
        printf("Interest : %.0f%%", interestRate);
        break;
        case 2:
            if(year<=3){
                interestRate=5.0;
                printf("Interest : %.0f%%", interestRate);
            } else if(year>3){
                interestRate=7.0;               
                printf("Interest : %.0f%%", interestRate);
            }
            break;
        }

}