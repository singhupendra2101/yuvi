// determine the numer is possitive or negativeor zero
#include <stdio.h>
#include<math.h>

int main() {
    // Write C code here
    int num;
    printf("Enter the num ");
    scanf("%d",&num);

    if(num>0){
        printf("number is %d  possitive.",num);
    }
    else if(num<0){
          printf("number is %d negative.",num);
    }
    else{  printf("number is %d  zeero.",num);
        
    }
    

    return 0;
}