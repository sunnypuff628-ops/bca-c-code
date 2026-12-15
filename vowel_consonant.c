#include <stdio.h>

int main() {
char chr;
printf("Enter A Character:");
scanf("%c",&chr);
if (chr == 'a'||chr == 'e'|| chr == 'i'|| chr == 'o'|| chr == 'u'|| chr == 'A'|| chr == 'E'|| chr == 'I'|| chr == 'O'|| chr == 'U') {
    printf("%c Is A Vowel \n", chr);

} else {
    printf("%c Is A Consonant\n", chr);
}
    return 0;
}