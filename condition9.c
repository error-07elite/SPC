#include <stdio.h>
int main(void) {
    int choice;
    double x, y;
    printf("1. Circle  2. Rectangle  3. Triangle\n");
    scanf("%d", &choice);
    if (choice == 1) {
        scanf("%lf", &x);
        printf("Area = %.2f\n", 3.14159*x*x);
    } else if (choice == 2) {
        scanf("%lf%lf", &x, &y);
        printf("Area = %.2f\n", x*y);
    } else if (choice == 3) {
        scanf("%lf%lf", &x, &y);
        printf("Area = %.2f\n", 0.5*x*y);
    } else printf("Invalid choice\n");
    return 0;
}
