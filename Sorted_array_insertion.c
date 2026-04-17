#include<stdio.h>
// To display all elements 
void display(int arr[], int size){
    for(int i =0;i<size;i++ ){
      printf("%d ",arr[i]);
    }
    printf("\n");
}
// Need to insert array using binary search 
int Binary_search(int low  ,int high ,int arr[], int element){
     if(high<=low){
        return element >=arr[low] ? (low+1): low;

     }

     int mid = (low+high)/ 2;   
     if(element==arr[mid]){
        return mid+1;
     }
     if(element>arr[mid]){
        return Binary_search(arr,mid+1,high ,element);
     }
     return Binary_search(low, arr ,mid-1, element);

}
void insertedsorted(int arr[], int element, int size){
    int index= Binary_search( 0 , size-1,arr, element );

    for(int i=size-1; i>=index;i--){
        arr[i+1]=arr[i];
        
        
    }
    arr[index]= element;
}

int main(){
int arr[100]={2,4,6,12,20,50};
int size=6, element =45;
printf("Before insertion : ");
display(arr,size);

insertedsorted(arr, element,size);
size+=1;
printf("After insertion: ");
display(arr, size);

    return 0;
}