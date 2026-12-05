#include <stdio.h>
int main(void) {
    int a, b, c;
    printf("Enter a, b and c: ");
    scanf("%d%d%d", &a, &b, &c);
    printf("a+b*c = %d\n", a+b*c);
    printf("(a+b)*c = %d\n", (a+b)*c);
    printf("a-b-c = %d\n", a-b-c);
    return 0;
}
