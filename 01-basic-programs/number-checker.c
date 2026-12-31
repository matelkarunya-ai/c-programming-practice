#include<stdio.h>
int main(){
    int number;
    printf("enter your number:");
    scanf("%d",&number);
    if( number>0){
        printf("positive number \n");
    }
    else if(number < 0){
        printf("negative number");
    }
    else{
        printf("number is zero");
    }
    return 0;
}