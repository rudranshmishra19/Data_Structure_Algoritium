#include <stdio.h>
#include <stdlib.h>

void merge(int a[], int low, int mid, int high)
{
    int i = low, j = mid+1, k = low;
    int b[high -low+1];
   
    while (i <= mid && j <= high)
    {
        if (a[i] < a[j])
        {
            b[k] = a[i];
            i++;
        }
        else
        {
            b[k] = a[j];
            j++;
        }
       k++;
    }
    while (i <= mid)
    {
        b[k] = a[i];
        i++, k++;
    }
    while (j <= high)
    {
        b[k] = a[j];
        j++, k++;
    }
    for (int p = low; p <= high; p++)
    {
       a[p]=b[p];
    }
}

void mergesort(int a[], int low, int high)
{
    
    if (low < high)
    {
        int mid=(low+high)/2;
        mergesort(a,low,mid);
        mergesort(a,mid+1,high);
        merge(a,low,mid,high);
    }
}
void print_array(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}
int main(){
    int a[] = {1, 45, 3, 89, 90, 23};
    // sorted array = {1,3,23,45,89,90}
    int n = sizeof(a) / sizeof(a[0]);

    printf("Original array :");
    print_array(a, n);
    mergesort(a,0,n-1);
    printf("Sorted array :");
    print_array(a,n);
    return 0;
}