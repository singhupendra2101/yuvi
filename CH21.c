#include <stdio.h>
// Greatest of three numbers
int main() {
    // Write C code here
    int num1,num2,num3;
    
    printf("Enter the First Number : ");
    scanf("%d",&num1);
    
     printf("Enter the Second Number : ");
    scanf("%d",&num2);
    
     printf("Enter the Third Number : ");
    scanf("%d",&num3);
    
    
    
    
    if(num1>>num2 && num1>> num3){
        printf("%d number is greater.",num1);
    }
    else if(num2>>num3){
          printf("%d number is greater.",num2);
        
    }else{
          printf("%d number is greater.",num3);
    }
    
    
    
    return 0;
}