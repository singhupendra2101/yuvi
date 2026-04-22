// Online C compiler to run C program online
#include <stdio.h>
// Greatest of three numbers
int main() {
    // Write C code here
    int year;
    
    printf("Enter the year: ");
    scanf("%d",&year);
    
    // || this operator any one conditon is right so excute the code 
    if(year%4==0 || year%400==0){
        printf("This year is leepyear: %d",year);
    }
    else if(year%100 == 0){
         printf("This year is not leepyear: %d",year);
        
    }
    else{
         printf("This year is not leepyear: %d",year);
    }

    return 0;
}