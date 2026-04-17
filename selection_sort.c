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
void selection_sort(int *A, int n)
{
    // Number of passes
    for (int i = 0; i < n; i++)
    {
        int min_index = i;
        // comparison for each pass
        for (int j = i + 1; j < n; j++)
        {
            if (A[j] < A[min_index])
            {
                min_index=j;
            }
        }
        int temp = A[i];   // temp =3
        A[i] = A[min_index];  // A[i]= 1
        A[min_index] = temp;  // 3 
    }
}
int main() // i j
{           // 0  1  2   3
    int A[] = {3, 1, 15, 12};
    int n = sizeof(A) / sizeof(A[0]);
    print_array(A, n);
    selection_sort(A, n);
    print_array(A,n);

    return 0;
}