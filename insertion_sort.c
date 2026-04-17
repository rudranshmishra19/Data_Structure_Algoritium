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
void insertion_sort(int arr[], int n)
{
  for(int i=0;i<n;i++){
       int key =arr[i];
       int j=i-1;
       while(j>=0 && arr[j]>key) {
        arr[j+1]=arr[j];
        j--;
       }  
       arr[j+1]=key;
  }
}
int main()
{
  int arr[] = {7, 5, 4, 3, 1};
  int n = sizeof(arr) / sizeof(arr[0]);
  printf("Array before sorting\n");
  print_array(arr, n);
  printf("Array after sorting\n");
  insertion_sort(arr, n);
  print_array(arr, n);

  return 0;
}