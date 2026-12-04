#include <stdio.h>
#include <string.h>

int isPalindrome(char s[]);

int main(void)
{
    char s[1000];

    printf("Enter a word: ");
    scanf("%999s", s);

    if (isPalindrome(s))
        printf("%s is a palindrome.\n", s);
    else
        printf("%s is not a palindrome.\n", s);

    return 0;
}

int isPalindrome(char s[])
{
    size_t length = strlen(s);

    for (size_t i = 0; i < length / 2; i++) {
        if (s[i] != s[length - 1 - i])
            return 0;
    }

    return 1;
}
