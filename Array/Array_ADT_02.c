#include <stdio.h>
#include <stdlib.h>
// Create a blueprint for My_array
struct My_array
{

    int Total_size;
    int used_size;
    int *array;
};
// Traverse the array
void traversal(int arr[], int used_size)
{
    for (int i = 0; i < used_size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void insert(int *arr, int *used_size, int toal_size, int index, int element)
{

    // check for overflow
    if (*used_size >= toal_size)
    {
        printf("Array is full cannot accomodate more element\n");
        return;
    }
    // check for valid index
    if (index < 0 || index > *used_size)
    {
        printf("Invalid index\n");
        return;
    }

    for (int i = *used_size; i > index; i--)
    {
        arr[i] = arr[i - 1];
    }
    // insert the element at the specified index
    arr[index] = element;
    // increment the used size
    (*used_size)++;
}
void delete(int *arr, int *used_size, int index)
{

    // check for Underflow
    if (*used_size <= 0)
    {
        printf("Array is Empty or have just element cannot delete  more element\n");
        return;
    }
    // check for Invalid index
    if (index < 0 || index >= *used_size)
    {
        printf("Invalid index\n");
        return;
    }
    /// shift element to left (Deleting it)
    for (int i = index; i < *used_size-1; i++)
    {
        arr[i] = arr[i + 1];
    }

    // decrement the used_size
    (*used_size)--;
}
int Create_my_array(struct My_array *ar, int t_size, int u_size)
{
    ar->Total_size = t_size;
    ar->used_size = u_size;

    ar->array = (int *)malloc(t_size * sizeof(int));
    // Dynamically allocate the memory
    if (ar->array == NULL)
    {
        printf("Memory allocation failed\n");
        return 1; // Exit the program if failed
    }
    for (int i = 0; i < ar->used_size; i++)
    {
        ar->array[i] = i + 1;
    }
    return 0;
}

int main()
{
    // initalize structure
    struct My_array arr;

    if (Create_my_array(&arr, 20, 10) != 0)
    {
        return 1; // Exit program if failed
    }
    // fill the array with element to the used size
    // Traverse the array
    printf("Used array\n");
    traversal(arr.array, arr.used_size);

    // insert element at specific index
    int index = 0, element;
    // int index1 = 0;
    printf("Enter the index:\n");
    scanf("%d", &index);
    printf("Enter the element:\n");
    scanf("%d", &element);
    insert(arr.array, &arr.used_size, arr.Total_size, index, element);
    traversal(arr.array, arr.used_size);

    // Delete element for specific index
    printf("Enter the index:");
    scanf("%d", &index);
    delete (arr.array, &arr.used_size, index);
    traversal(arr.array, arr.used_size);

    free(arr.array);
    return 0;
}