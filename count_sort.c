#include <stdio.h>
#include <stdlib.h>

void print_array(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void count_sort(int a[], int n)
{
    int b[n + 1];
    for (int i = 0; i < n + 1; i++)
    {
        b[i] = 0;
        printf("%d ", b[i]);
    }
    int i = 0, j = 0;

    for (int i = 0; i < n; i++)
    {
        b[a[i]]++;
    }
}

int main()
{
    int a[] = {3, 1, 9, 7, 1, 2, 4};
    int n = sizeof(a) / sizeof(a[0]);
    print_array(a, n);

    return 0;
}