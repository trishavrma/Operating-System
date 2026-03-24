#include <stdio.h>
#include <stdlib.h>

void display(int used, int total)
{
    printf("Heap: ");
    for(int i = 0; i < used; i++)
        printf("[used] ");
    for(int i = used; i < total; i++)
        printf("[free] ");
    printf("\n");
}

int main()
{
    int *ptr;
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid size\n");
        return 0;
    }

    int temp[n];

    printf("Enter %d values:\n", n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &temp[i]);
    }

    display(0, n + 1);

    ptr = (int *)malloc(n * sizeof(int));

    if(ptr == NULL)
    {
        printf("Memory not allocated\n");
        return 0;
    }

    display(n, n + 1);
    printf("ptr -> first used block\n");

    for(int i = 0; i < n; i++)
    {
        ptr[i] = temp[i];
    }

    printf("Stored values in heap:\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    display(0, n + 1);
    printf("\nMemory freed\n");

    return 0;
}