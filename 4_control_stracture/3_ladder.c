


#include<stdio.h>

int main(){

    int mark;

    printf("Enter your mark:\n");
    scanf("%d",&mark);

    if (mark >= 90)
    {
       printf("You are achieve A grade");
    }

    else if(mark >= 80){
        printf("You are achieve B grade");
    }

     else if(mark >= 70){
        printf("You are achieve c grade");
    }

     else if(mark >= 60){
        printf("You are achieve D grade");
    }

     else if(mark >= 35){
        printf("You are achieve E grade");
    }

    else{
        printf("you are fail");

    }
    
    
    return 0;
}