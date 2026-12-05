#include <stdio.h>
int main(void) {
    double a, b;
    char op;
    printf("Enter expression (e.g. 8 + 2): ");
    scanf("%lf %c %lf", &a, &op, &b);
    switch (op) {
        case '+': printf("%.2f\n", a+b); break;
        case '-': printf("%.2f\n", a-b); break;
        case '*': printf("%.2f\n", a*b); break;
        case '/':
            if (b == 0) printf("Division by zero is not allowed\n");
            else printf("%.2f\n", a/b);
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}
