#include <stdio.h>
#include <string.h>

int is_palindrome(char str[])
{
    int len = strlen(str);

    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            return 0;
        }
    }

    return 1;
}

int main(void)
{
    char str[101];

    fgets(str, sizeof(str), stdin);

    if (is_palindrome(str))
        printf("OK\n");
    else
        printf("NG\n");

    return 0;
}
