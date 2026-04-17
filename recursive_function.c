#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int function (int n){
    int i;
     if( n<=0 ){
        return 0;
     }
     else{
        
         i = rand() %n;
         printf("this \n");
         return function(i)+function( n-1 -i);
     }
}


int main(){
    srand(time(NULL));
    function ( 2);
    return 0;
}