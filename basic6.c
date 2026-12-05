#include <stdio.h>
int main(void) {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("Character: %c\nASCII value: %d\n", ch, ch);
    return 0;
}
