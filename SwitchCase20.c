#include<stdio.h>
int main(){
    int role,loginTime;
    scanf("%d%d",&role,&loginTime);
    switch(role){
        case 1:
            printf("Full access anytime");
            break;
        case 2:
            if(loginTime>=9 && loginTime<=18){
                printf("Limited Access");
            }
            else{
                printf("Access Denied");
            }
            break;
    }
}