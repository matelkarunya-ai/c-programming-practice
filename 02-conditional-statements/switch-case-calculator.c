#include<stdio.h>
int main(){
    int num1,num2;
    char op;
    printf("enter operator(+,-,*,/):");
    scanf("%c",&op);
    printf("enter your number:");
    scanf("%d %d",&num1,&num2);
    switch(op){
        case '+':
        printf("%d",num1+num2);
        break;
        case '-':
        printf("%d",num1-num2);
        break;
        case '*':
        printf("%d",num1*num2);
        break;
        case '/':
        if(num2==0){
            printf("error:cannot divide by zero!\n");
        }
        else{
            printf("result:%d\n",num1/num2);
        }
        break;
        default:
        printf("invalid");
        break;

    }
    return 0;
}