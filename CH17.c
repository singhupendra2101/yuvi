// compond intrest
#include <stdio.h>
#include<math.h>

int main() {
    // Write C code here
    float P,R,T,CI,Amount;
    printf("Enter the Principle : ");
    scanf("%f",&P);
    
    printf("Enter the Rate: ");
    scanf("%f",&R);
    printf("Enter the Time: ");
    scanf("%f",&T);
    
    Amount = P * pow((1 + R/100), T);
    printf(" Amount of Princepal : %f\n", Amount);
    CI = Amount-P;
     printf(" compondintrest : %f", CI);

    return 0;
}