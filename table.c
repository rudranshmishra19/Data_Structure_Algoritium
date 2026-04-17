#include <stdio.h>
#include <stdlib.h>

int main() {
    int a=0;
    printf("Enter a number:");
    scanf("%d",&a);
    printf("you enter %d \n",a);
    // loop till 10 number
    int i=0; //  
    for(i=1;i<=10;i++){
         printf("%d*%d=%d\n",a,i,a*i);
    }
    return 0;
}