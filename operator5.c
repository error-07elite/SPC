#include <stdio.h>
int main(void) {
    int x;
    scanf("%d", &x);
    x += 5;
    printf("After += 5: %d\n", x);
    x *= 2;
    printf("After *= 2: %d\n", x);
    x -= 4;
    printf("After -= 4: %d\n", x);
    x /= 2;
    printf("After /= 2: %d\n", x);
    return 0;
}
