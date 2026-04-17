#include <stdio.h>
#include <stdlib.h>
void display(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void insert(int arr[], int size)
{
    int i = 0;
    // int j = i + 1;
    for (i = size; i > 0; i--)
    {
        arr[i] = arr[i-1];
       //printf("%d ", arr[i]);
       
    }
    printf("\n");
}
int main()
{
    int capacity = 20;
    int size = 10;
    int *arr = (int *)malloc(capacity * sizeof(int));
    for (int i = 0; i < size; i++)
    {
        arr[i] = i + 1;
    }
    display(arr, size);
    insert(arr, size);
    arr[0]=66;
    display(arr, size+1);

    return 0;
}