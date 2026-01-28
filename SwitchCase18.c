#include<stdio.h>
int main(){
    int AttemptCount,mark;
    scanf("%d%d",&AttemptCount,&mark);
    switch(AttemptCount){
        case 1:
            if(mark>=80){
                printf("Excellent");
            }
            break;
        case 2:
            if(mark>=60){
                printf("Good");
            }
            break;
        case 3:
        printf("Needs Improvement");
        break;
    }
}