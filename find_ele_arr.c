#include <stdio.h>
void find_common(int arr1[], int arr2[], int n1, int n2, int result[])
{
  int flag, k = 0;
  for (int i = 0; i < n1; i++)
  {
    for (int j = 0; j < n2; j++)
    {
      if (arr1[i] == arr2[j])
      {
        flag = 0;
        for (int x = 0; x < k; x++)
        {
          if (result[x] == arr1[i])
          {
            flag++;
          }
        }
        if (flag == 0)
        {
          result[k] = arr1[i];
          printf("%d ", result[k]);
          k++;
        }
      }
    }
  }
}

int main()
{
  int arr1[] = {2, 3, 4, 5, 6, 11, 77};
  int arr2[] = {3, 5, 99, 11, 33, 77};
  int arr[100];
  int n1 = sizeof(arr1) / sizeof(arr1[0]);
  int n2 = sizeof(arr2) / sizeof(arr2[0]);
  find_common(arr1, arr2, n1, n2, arr);
  return 0;
}