
#include <stdio.h>
// create a program that calculate the gradebased marks,
//A- above 90% B-above 75% c-above 30% D-fail
int main() {
    // Write C code here
    int Marks;
    
    printf("Enter the Marks: ");
    scanf("%d",&Marks);
    

    if(Marks>30){
        
        if(Marks>=75){
            if(Marks>=90){
                printf("Student get grade First");
            }
            else{
                 printf("Student get grade second");
            } 
        }
            else{
                 printf("Student get grade Third");
            } 
        }
    else {
         printf("Student get Fail");
    }

    return 0;
}