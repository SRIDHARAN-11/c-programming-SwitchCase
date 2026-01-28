#include <stdio.h>
int main() {
    int marks;
    scanf("%d", &marks);
    switch (marks / 10) {
        case 10:  
        case 9:
            printf("Grade A");
            break;
        case 8:
        case 7:
            printf("Grade B");
            break;
        case 6:
            printf("Grade C");
            break;
        case 5:
            printf("Grade D");
            break;
        case 4:
            printf("Grade E");
            break;
        case 3:
            if (marks >= 35 && marks <= 39)
                printf("Grade Supplementary");
            else
                printf("Grade Fail");
            break;
    }
    return 0;
}
