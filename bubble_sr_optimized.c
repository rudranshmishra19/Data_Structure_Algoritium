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
    int is_sorted = 0; // Not sorted
    for (int i = 0; i < n - 1; i++)
    { // for number of pass
        printf("Working on %d pass\n", i + 1);
        is_sorted = 1; // Sorted
        for (int j = 0; j < n - i - 1; j++)
        { // for each comparison
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                is_sorted = 0; // Not sorted
            }
        }
        if (is_sorted)
            return; //
    }
}
int main()
{
    // intializing array
   // int arr[] = {45, 23, 67, 90, 1};
    int arr[] = {1, 23, 67, 79, 110};
   
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("The size of array is %d\n", n);
    printf("Before sorting\n");
    print_array(arr, n);
    bubble_sort(arr, n);
    printf("After sorting\n");
    print_array(arr, n);

    return 0;
}