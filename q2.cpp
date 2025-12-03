#include <stdio.h>
#include <stdlib.h>

int main() {
    char *str;
    int size;

    printf("Enter maximum size of string: ");
    scanf("%d", &size);
    getchar(); 

    str = (char*) malloc(size * sizeof(char));

    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter a line of text:\n");
    fgets(str, size, stdin);

    printf("Reversed string:\n");
    for (int i = 0; str[i] != '\0'; i++); 
    int len = 0;
    while (str[len] != '\0') len++;

    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    free(str);
    return 0;
}

