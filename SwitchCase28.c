#include<stdio.h>
int main(){
    int roomtype;
    scanf("%d", &roomtype);
    switch(roomtype){
        case 1:
            printf("Hostel Fee ₹80,000");
            break;
        case 2:
            printf("Hostel Fee ₹60000");
            break;
        case 3:
            printf("Hostel Fee ₹45000");
            break;
    }
}