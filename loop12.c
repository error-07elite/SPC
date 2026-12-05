#include <stdio.h>
int main(void) {
    int a, b, x, y, r;
    scanf("%d%d", &a, &b);
    x = a < 0 ? -a : a;
    y = b < 0 ? -b : b;
    int p=x, q=y;
    while (q != 0) { r=p%q; p=q; q=r; }
    printf("GCD = %d\n", p);
    if (p == 0) printf("LCM is undefined\n");
    else printf("LCM = %lld\n", (long long)x/p*y);
    return 0;
}
