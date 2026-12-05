#include <stdio.h>
int main(void) {
    int a[10];
    printf("Size of array = %zu bytes\n", sizeof(a));
    printf("Number of elements = %zu\n", sizeof(a)/sizeof(a[0]));
    return 0;
}
