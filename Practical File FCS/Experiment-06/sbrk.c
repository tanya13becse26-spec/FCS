#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
    void *start = sbrk(0);
    printf("Initial program break  : %p\n", start);

    void *p = sbrk(4096);
    printf("sbrk(4096) returned    : %p\n", p);
    printf("Program break after it : %p\n", sbrk(0));

    int *a = (int *)malloc(1000 * sizeof(int));
    printf("malloc(4000) returned  : %p\n", (void *)a);
    printf("Program break now      : %p\n", sbrk(0));

    free(a);
    return 0;
}
