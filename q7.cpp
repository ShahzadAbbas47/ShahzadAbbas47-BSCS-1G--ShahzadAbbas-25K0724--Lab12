#include <stdio.h>

char toLowerChar(char c) {
    if (c >= 'A' && c <= 'Z')
        return c + 32; 
    return c;
}

int isPalindrome(char str[], int start, int end) {
    if (start >= end)
        return 1;

    if (toLowerChar(str[start]) != toLowerChar(str[end]))
        return 0;

    return isPalindrome(str, start + 1, end - 1);
}

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);

    int len = 0;
    while (str[len] != '\0') len++;

    if (isPalindrome(str, 0, len - 1))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}

