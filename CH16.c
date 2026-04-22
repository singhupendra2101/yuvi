// simple intrest
#include <stdio.h>

int main() {
    // Write C code here
    int P,R,T;
    printf("Enter the Principle : ");
    scanf("%d",&P);
    
    printf("Enter the Rate: ");
    scanf("%d",&R);
    printf("Enter the Time: ");
    scanf("%d",&T);
    
    int simpleIntrest = (P*R*T)/100;
    printf("AREA of triangle : %d",simpleIntrest);

    return 0;
}