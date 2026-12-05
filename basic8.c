#include <stdio.h>
int main(void) {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d%d", &a, &b);
    a ^= b;
    b ^= a;
    a ^= b;
    printf("After swapping: %d %d\n", a, b);
    return 0;
}
