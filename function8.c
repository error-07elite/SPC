#include <stdio.h>
int globalValue = 100;
int main(void) {
    int localValue = 25;
    printf("Global variable = %d\n", globalValue);
    printf("Local variable = %d\n", localValue);
    return 0;
}
