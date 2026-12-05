#include <stdio.h>
int main(void) {
    char name[50];
    float a, b, c;
    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter marks in three subjects: ");
    scanf("%f%f%f", &a, &b, &c);
    printf("Student: %s\nTotal: %.2f\nAverage: %.2f\n", name, a+b+c, (a+b+c)/3);
    return 0;
}
