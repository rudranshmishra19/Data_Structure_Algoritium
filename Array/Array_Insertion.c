#include <stdio.h>

void display(int arr[], int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);  
  }
  printf("\n");
}
int IndInsertion(int arr[], int element, int size, int index, int capacity)
{
  if (size >= capacity)
  {
    return -1;
  }
  for (int i = size - 1; i >= index; i--)
  {                      // will start from 5-1 =4 , i>=3 ;i--
    arr[i + 1] = arr[i]; // points to size-1 which is 90 in this case 
  }
  arr[index] = element; //  at 3 add 56 in this case  
  return 1;
}

int main()
{
  int arr[100] = {2, 5, 6, 34, 90};
  int size = 5, element = 56;
  int index = 1, capacity = 100;
  printf("Before insertion :");
  display(arr, size);

   int insertionresult =IndInsertion(arr, element, size, index, capacity);
   if(insertionresult==-1){
    printf("The insertion was not sucessful \n");

   }
   else{

  size += 1;
  printf("After insertion :");
  display(arr, size);
   }
  return 0;
}