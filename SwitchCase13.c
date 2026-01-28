#include<stdio.h>
int main(){
    int loanType,creditScore;
    scanf("%d %d", &loanType, &creditScore);
    switch(loanType){
        case 1:
            if(creditScore>=700){
                printf("Approved\n");
            }
            else if(creditScore>=650 && creditScore<=699){
                printf("Manual Review\n");
            }
            break;
        case 2:
            if(creditScore>=700){
                printf("Approved\n");
            }
            else if(creditScore<700){
                printf("Rejected");
            }
            break;
        }
    
}