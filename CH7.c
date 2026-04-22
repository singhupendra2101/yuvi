//Are of square 
#include <stdio.h>

int main()
{
  int unsigned side , area;
  printf("Enter the Side of square : ");
  scanf("%d" ,&side);
  
  area = side*side;
  
printf("Area of square %d * %d is %d",side,side,area);
    return 0;
}