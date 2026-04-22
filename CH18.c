// Convert to Farenheit to celsius
#include <stdio.h>
#include<math.h>

int main() {
    // Write C code here
    float F , C;
    
    printf("Enter the Farenheit : ");
    scanf("%f",&F);

    C=(F-32)*5/9;
     printf(" celsius : %f", C);

    return 0;
}