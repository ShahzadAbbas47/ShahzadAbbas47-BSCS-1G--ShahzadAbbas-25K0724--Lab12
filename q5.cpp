#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    printf("Enter first string: ");
    fgets(str1, 100, stdin);

    printf("Enter second string: ");
    fgets(str2, 100, stdin);

    int len = strlen(str1) + strlen(str2) + 1;

    char *result = (char*) malloc(len * sizeof(char));

    strcpy(result, str1);
    strcat(result, str2);

    printf("Concatenated string: %s", result);

    free(result);
    return 0;
}

