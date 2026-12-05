#include <stdio.h>
int main(void) {
    int grade;
    printf("Enter grade code (1-5): ");
    scanf("%d", &grade);
    switch (grade) {
        case 1: printf("Excellent\n"); break;
        case 2: printf("Very good\n"); break;
        case 3: printf("Good\n"); break;
        case 4: printf("Pass\n"); break;
        case 5: printf("Needs improvement\n"); break;
        default: printf("Invalid grade code\n");
    }
    return 0;
}
