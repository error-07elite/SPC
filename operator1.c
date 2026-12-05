#include <stdio.h>
int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d%d", &a, &b);
    if (b == 0) {
        printf("Division and remainder are undefined for zero divisor.\n");
        return 0;
    }
    printf("Addition = %d\nSubtraction = %d\nMultiplication = %d\nDivision = %d\nRemainder = %d\n", a+b, a-b, a*b, a/b, a%b);
    return 0;
}
