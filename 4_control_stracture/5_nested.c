

#include <stdio.h>



int main(){

    int age = 18;

    int DrivingLicence = 1;

    if (age <= 27)
    {
        if (DrivingLicence == 1)
        {
           printf("you are driving");
        }
        else{
            printf("you are register DrivingLicence");
        }
        
    }

    else{
        printf("you are not driving");
    }
    
    return 0;
}