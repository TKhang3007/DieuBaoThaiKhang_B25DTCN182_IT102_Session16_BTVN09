#include <stdio.h>
#include <string.h>

void removeChar(char *str, char ch) {
    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch && str[i] != ch + 32 && str[i] != ch - 32) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}

int main() {
    char str[] = "Thai Khang!";
    char ch;

    printf("Chuoi ban dau: %s\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf(" %c", &ch);
    removeChar(str, ch);
    printf("Chuoi sau khi xoa '%c': %s\n", ch, str);

    return 0;
}