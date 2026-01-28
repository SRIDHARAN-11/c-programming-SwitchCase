#include<stdio.h>
int main(){
    int mark,attdendance;
    scanf("%d %d", &mark, &attdendance);
    if(attdendance<75){
        printf("Fail\n");
    }else{
        printf("eligible\n");
    }
    if(mark>=75){
        printf("Distinction");
    }
    else if(mark>=50 && mark<=74){
        printf("pass");
    }
    else{
        printf(" fail");
    }
}