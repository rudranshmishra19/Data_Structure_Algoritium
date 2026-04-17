#include <stdio.h>
#include <stdlib.h>
// linear serach function
int linear_search(int arr[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {

        if (arr[i] == element) // if element found then return the index or else return -1
        {

            return i;
        }
    }
    return -1;
}
// binary search
int binary_search(int arr[], int size, int element)
{
    int low, mid, high;
    low = 0, high = size - 1;
    //  keep searching untill low <=high
    while (low <= high)
    {
        mid = (low + high) / 2;
        // if element is located at the middle of array return it
        if (arr[mid] == element)
        {
            return mid;
        }
        // if element is greater than mid
        if (element >= arr[mid])
        {
            low = mid + 1;
        }
        // if element is smaller than mid
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6,7,8,9,10,11,12,13,14,15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int element = 0;
    // for (int i = 0; i < n; i ++)
    // {
    //     printf("%d ", arr[i]);
    // }
    // printf("\n");
    printf("Enter the element you want to find:");
    scanf("%d", &element);

    
    int index = binary_search(arr, n, element);
    if (index != -1)
    {
        printf("Element found at %d index\n", index);
    }
    else
    {
        printf("Element not found!\n");
    }
    return 0;
}