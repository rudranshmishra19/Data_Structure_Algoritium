#include <stdio.h>
#include <stdlib.h>
int check_return_sum(int arr[], int size, int target){
      int sum=0;
    for (int i=0;i<size;i++){
        sum=arr[i]+arr[i+1];
        
          if (target==sum){
               return i;
          }
          else{
            return -1;
          }
    }

}
int main() {
    int arr[]={2,3,4};
    int size=sizeof(arr)/sizeof(arr[0]);
    int target=5;
    int result=check_return_sum(arr,size, target);
    if(result!=-1){
        printf("The target %d is met by arr[%d]=%d and arr[%d]=%d\n",target,result,arr[result],result+1,arr[result+1]);
    }
    else{
        printf("No sum found for given array\n");
    }
    
    return 0;
}
