#include<stdio.h>
int main(){
    int Category,Age;
    scanf("%d %d", &Category, &Age);
    switch(Category){
        case 1:
            if (Age<=5){
                printf("₹1500");
            }
            else if(Age>5){
                printf("₹2500");
            }
            break;
        case 2:
            if(Age<=5){
                printf("₹4000");
            }
            else if(Age>5){
                printf("₹6000");
            }
            break;
        }
}