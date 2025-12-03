#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;

   
    arr = (int*) calloc(5, sizeof(int));
    printf("Values after calloc (should be all zeros):\n");
    for (int i = 0; i < 5; i++)
        printf("%d ", arr[i]);

    
    printf("\nModified values:\n");
    for (int i = 0; i < 5; i++) {
        arr[i] = i + 10;
        printf("%d ", arr[i]);
    }

    free(arr);

    arr = (int*) malloc(5 * sizeof(int));

    printf("\n\nNew array using malloc:\n");
    for (int i = 0; i < 5; i++) {
        arr[i] = (i + 1) * 2;
        printf("%d ", arr[i]);
    }

    free(arr);
    return 0;
}


