#include<stdio.h>

int main(){
    int arr1[]={33,4,32,99,7};
    int arr2[]={33,4,32,9,7};
    
    int n1= sizeof(arr1)/sizeof(arr1[0]);
    int n2= sizeof(arr2)/sizeof(arr2[0]);
   
    for (int i=0;i<n1;i++){
      for(int j=0;j<n2;j++){
            if(arr1[i]==arr2[j]){
                printf("%d ",arr1[i]);
            }
      }
    }

    return 0;
}