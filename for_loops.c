#include<stdio.h>

int main(){
    int k =0;
    int f= 2;
    int i_count =0;
    //int n=3;
    for( int i=0 ; i<3;i++) {
         for( int j=0 ; j<3 ;j++){
            for( int z=0 ; z<3 ; z++){
                  i_count++;
                printf("%d %d %d \n ", i ,j ,k);
              printf("Iteration : %d\n");
            }
      
         }
         printf("The number of times i is being executed is %d  ", i_count);
    }
    return 0;
}