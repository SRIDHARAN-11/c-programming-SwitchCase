#include<stdio.h>
int main(){
    int connectionType, units;
    scanf("%d %d", &connectionType, &units);
    switch(connectionType){
        case 1:
            if(units <= 100){
                printf("Bill: %d\n", units * 3);
            } else if(100 < units && units <= 200){
                printf("Bill: %d\n", (100 * 3) + (units - 100) * 5);
            } else {
                printf("Bill: %d\n", (units)*7);
            }
            break;
        case 2:
            if(units <= 100){
                printf("Bill: %d\n", units *7);
            }
            else{
                printf("Bill: %d\n", (100 * 7) + (units - 100) * 10);
            }
    }
}