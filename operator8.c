#include <stdio.h>
int main(void) {
    int a, b;
    printf("Enter numerator and denominator: ");
    scanf("%d%d", &a, &b);
    if (b == 0) {
        printf("Cannot divide by zero.\n");
        return 0;
    }
    printf("Integer division = %d\n", a/b);
    printf("Floating division = %.2f\n", (float)a/b);
    return 0;
}
