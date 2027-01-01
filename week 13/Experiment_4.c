#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, n, newn, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));

    if(a == NULL)
    {
        printf("Memory allocation failed");
        return 0;
    }

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &newn);

    int *temp = (int *)realloc(a, newn * sizeof(int));

    if(temp == NULL)
    {
        printf("Memory reallocation failed");
        free(a);
        return 0;
    }

    a = temp;

    printf("Enter additional elements:\n");
    for(i = n; i < newn; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Array elements after reallocation:\n");
    for(i = 0; i < newn; i++)
    {
        printf("%d ", a[i]);
    }

    free(a);

    return 0;
}
