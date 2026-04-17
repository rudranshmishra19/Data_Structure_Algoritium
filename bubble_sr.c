#include <stdio.h>
#include <stdlib.h>
void print_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
// bubble_sort
void bubble_sort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        printf("Working on %d pass\n", i + 1);
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            { 
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main()
{
    // intializing array
    //int arr[] = {45, 23, 67, 90, 1};
    int arr[] = {111, 23, 7, 90, 1110};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("The size of array is %d\n", n);
    printf("Before sorting\n");
    print_array(arr, n);
    bubble_sort(arr, n);
    printf("After sorting\n");
    print_array(arr, n);

    return 0;
}