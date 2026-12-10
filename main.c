#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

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

int is_palindrome(char str[])
{
    char cleaned[101];
    int length = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalnum((unsigned char)str[i])) {
            cleaned[length++] = tolower((unsigned char)str[i]);
        }
    }

    cleaned[length] = '\0';

    int left = 0;
    int right = length - 1;

    while (left < right) {
        if (cleaned[left] != cleaned[right]) {
            return 0;
        }
        left++;
        right--;
    }

    return 1;
}
