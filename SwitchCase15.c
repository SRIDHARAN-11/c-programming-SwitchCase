#include<stdio.h>
int main(){
    int mode;
    scanf("%d", &mode);
    char ch;
    scanf(" %c", &ch);
    switch(mode){
        case 1:
            if(ch='R'||ch=='r'){
                printf("₹5000");
            }
            else if(ch='S'||ch=='s'){
                printf("₹3000");
            }
            break;
        case 2:
            if(ch='R'||ch=='r'){
                printf("₹9000");
            }
            else if(ch='S'||ch=='s'){
                printf("₹7000");
            }
            break;
    }
}