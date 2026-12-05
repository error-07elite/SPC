#include <stdio.h>
int main(void) {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Eligible for adult category: %d\n", age >= 18 && age <= 100);
    printf("Below 18 or above 100: %d\n", age < 18 || age > 100);
    printf("Not an adult: %d\n", !(age >= 18));
    return 0;
}
