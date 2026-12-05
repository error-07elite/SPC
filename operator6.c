#include <stdio.h>
int main(void) {
    unsigned int a, b;
    printf("Enter two non-negative integers: ");
    scanf("%u%u", &a, &b);
    printf("AND = %u\nOR = %u\nXOR = %u\nLeft shift a = %u\nRight shift a = %u\n", a&b, a|b, a^b, a<<1, a>>1);
    return 0;
}
