// define the variable for storing user's First name and last name , age using "approperiate naming conversions" and display 
// ans- Code me variables, functions, etc. ke sahi, clear aur meaningful naam rakhne ke rules ko naming conventions bolte hain.
#include <stdio.h>

int main()
{
    char Firstname[50], Lastname[50];
    int Age;

    printf("Enter the Firstname: ");
    scanf("%s", Firstname);

    printf("Enter the Lastname: ");
    scanf("%s", Lastname);

    printf("Enter the Age: ");
    scanf("%d", &Age);

    printf("Name is %s %s\n", Firstname, Lastname);
    printf("Age is %d\n", Age);

    return 0;
}