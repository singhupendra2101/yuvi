//  using ternary operator and find the minimum number and maximum number in two number 
#include <stdio.h>

int main() {
    // Write C code here
    int num1, num2;
    
    printf("Enter the num first: ");
    scanf("%d",&num1);
    printf("Enter the num second: ");
    scanf("%d",&num2);
    
    num1>num2?printf("numer first is maximum"):printf("numer second is maximum");

    return 0;
}