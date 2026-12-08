#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, n = 5;
    int *arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    for (i = 0; i < n; i++)
        arr[i] = (i + 1) * 10;

    printf("Memory allocated at address %p\n", (void *)arr);
    for (i = 0; i < n; i++)
        printf("arr[%d] = %d\n", i, arr[i]);

    free(arr);
    printf("Memory released using free()\n");
    return 0;
}
