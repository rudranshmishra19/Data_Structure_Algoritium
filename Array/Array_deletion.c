#include <stdio.h>
void display(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int IndDeletion(int arr[], int size , int capacity ,int index  ){
    if(index>=capacity){
        return-1;
    }
    for (int i =index; i<size-1; i++){
      arr[i]=arr[i+1];
     
    }
    arr[size-1]=0;
    return 1;
    
}
int main()
{
    int arr[100] = {2, 4, 5, 8, 45, 21};
    int size = 6, capacity =100;
    int index= 5;
    printf("Before Deletion :");
    display(arr, size);

    int Deletionresult=  IndDeletion(arr,size, capacity, index );
        if(Deletionresult==-1){
            printf("Error!! Deletion was not sucessful ");
        }
        else{
    

    size-=1;
    printf("After Deletion :");
    display(arr, size);
        }
    
    return 0;
}