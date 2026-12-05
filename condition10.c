#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch;
    scanf(" %c", &ch);
    if (isalpha((unsigned char)ch)) printf("Alphabet\n");
    else if (isdigit((unsigned char)ch)) printf("Digit\n");
    else printf("Special character\n");
    return 0;
}
