#include<stdio.h>
int main(){
    int code,experience;
    scanf("%d %d", &code, &experience);
    float salary=0.0;
    switch(code){
        case 1:
            if(experience>=3){
            salary=50000.0; 
            float totalSalary=experience*5000.0+salary;
            printf("Salary: %.2f", totalSalary);
            }
            break;
        case 2:
            if(experience>=3){
                salary=35000.0;
                float totalSalary=experience*3000.0+salary;
                printf("Salary: %.2f", totalSalary);
            }
            break;
        }
}