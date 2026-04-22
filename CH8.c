//Create a program define a constant  for the mathmatical value of pi and user  it to calculate and print the circumference of a circle with a radius input from user  
#include <stdio.h>

int main()
{

float circum ,pai=3.1415;
int radius;
printf("Enter the radius of circle : ");
scanf("%d", &radius);

circum = 2*pai*radius;

printf("cercumference of a cercle is %2f .", circum);
    return 0;
}