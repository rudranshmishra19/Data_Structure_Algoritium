#include <stdio.h>
#include <stdlib.h>

int hoarePartition(int A[],int low, int high){
    int pivot=A[low];
    int i=low-1;
    int j =high+1;
    
    while(1){
        do{
            i++;
            
        }while(A[i]<pivot);
        
        do{
            j--;
            
        }while(A[j]>pivot);
        if(i>=j)
        return j;
        
        //swap A[i] and A[j]   
        int temp=A[i];
        A[i]=A[j];
        A[j]=temp; 
    }
    
}
void quicksort(int A[], int low, int high){
    if(low<high){
        int p =hoarePartition(A,low,high);
        quicksort(A,low,p);
        quicksort(A,p+1,high);
    }
}
void print_array(int *arr,int n){
    for(int i =0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main() {
    int A[]={10,7,8,9,1,5};
    int n =sizeof(A)/sizeof(A[0]);
    // unsorted array
    print_array(A,n);
    // sorted array
    quicksort(A,0,n-1);
    print_array(A,n);
    

    return 0;
}