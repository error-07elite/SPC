#include <stdio.h>
int main(void) {
    int count = 10;
    long long a=0, b=1;
    for (int i=0; i<count; i++) {
        printf("%lld ", a);
        long long next=a+b;
        a=b;
        b=next;
    }
    printf("\n");
    return 0;
}
