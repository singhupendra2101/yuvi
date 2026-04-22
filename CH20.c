#include <stdio.h>
// number is odd or even
int main() {
    // Write C code here
    int num;
    printf("Enter the number : ");
    scanf("%d",&num);
    
    if(num%2 == 0){
         printf("number %d  is even ", num);
    }
    else{
          printf("number %d  is odd ", num);
    }

    return 0;
}