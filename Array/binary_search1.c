#include<stdio.h>
int binarysearch(int arr[],int size, int element){
    int low=0, high=size-1;
    int mid;
   
    while(low <=high){
         mid= (low+high)/2;
        if(arr[mid]==element){
            return mid;
        }
        if(arr[mid]<element){
                 low = mid+1;
        }
          else
          {
                 high =mid-1;
           }
        }

    
    return -1;
}
int main(){
    // creating sorted array
    int arr[]= {3,7,9,22,33,44,55,88};
    int size= sizeof(arr)/sizeof(arr[0]);
    int x;
    printf("Enter the element you want to find:");
    scanf("%d",&x);
    int index= binarysearch(arr,size,x);
    //printf("%d",index);
    if(index!=-1){
        printf("The element is at %d index",index);
    }
    else{
        printf("Element not found ! ,pls try again");
    }
    return 0;
}