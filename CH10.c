//swap the number 
#include <stdio.h>

int main()
{

int a =5;
int b =10;

printf(" value of a = %d \n",a);
printf(" value of b = %d\n",b);



int temp;
temp = a;
a=b;
b = temp;

printf(" after swap value of a = %d\n",a);
printf(" after swap value of b = %d\n",b);

    return 0;
}