// Online C compiler to run C program online
#include <stdio.h>
// create a program that calculate the gradebased marks,
//A- above 90% B-above 75% c-above 30% D-fail
int main() {
    // Write C code here
    int Age;
    
    printf("Enter the Age: ");
    scanf("%d",&Age);

   if (Age < 13) {
    printf("Person is Child");
}
else if (Age < 20) {
    printf("Person is Teenager");
}
else if (Age < 60) {
    printf("Person is Adult");
}
else {
    printf("Person is Senior Citizen");
}
        
        

    return 0;
}