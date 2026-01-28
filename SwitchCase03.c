#include<stdio.h>
int main(){
    int accountType, balance,withdrawAmount;
    scanf("%d %d %d", &accountType, &balance, &withdrawAmount);
    switch(accountType){
        case 1:
            if(withdrawAmount <= balance){
                printf("Transaction Successfull ");
            }
            else{
                printf("Insufficient Balance ");
            }
            break;
        case 2:
            if(withdrawAmount <= 5000){
                printf(" Transaction rejected.");
            }
            else{
                printf("Limit Exceeded");
            }
            break;
    }
}