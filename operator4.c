#include <stdio.h>
int main(void) {
    int x;
    printf("Enter an integer: ");
    scanf("%d", &x);
    printf("Initial = %d\n", x);
    printf("Pre-increment = %d\n", ++x);
    printf("Post-increment = %d\n", x++);
    printf("After post-increment = %d\n", x);
    printf("Pre-decrement = %d\n", --x);
    printf("Post-decrement = %d\n", x--);
    printf("Final = %d\n", x);
    return 0;
}
