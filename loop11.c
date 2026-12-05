#include <stdio.h>
int main(void) {
    int start, end;
    scanf("%d%d", &start, &end);
    for (int n=start; n<=end; n++) {
        int prime = n >= 2;
        for (int i=2; i<=n/i && prime; i++) if (n%i==0) prime = 0;
        if (prime) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
