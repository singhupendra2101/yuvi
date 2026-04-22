#include <stdio.h>

int main() {
    // Write C code here
    int Base, hight;
    printf("Enter the Base : ");
    scanf("%d",&Base);
    
    printf("Enter the Hight: ");
    scanf("%d",&hight);
    
    int area = (Base*hight)/2;
    printf("AREA of triangle : %d",area);

    return 0;
}