//area of cercle 
#include <stdio.h>

int main()
{

float area ,pai = 3.1415;
int radius;
printf("Enter the radius of circle : ");
scanf("%d", &radius);

    area = pai*radius*radius;

printf("Area of a cercle is %2f", area);
    return 0;
}