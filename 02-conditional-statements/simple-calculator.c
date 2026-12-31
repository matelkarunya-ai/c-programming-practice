#include<stdio.h>
int main(){
    float num1,num2;
    char op;
    printf("enter operator(+,-,*,/):");
    scanf(" %c ",&op);
    printf("enter 1 number:");
    scanf("%f",&num1);
    printf("enter 2 number:");
    scanf("%f",&num2);
    
    switch(op){
        case '+':
        printf("result:%2.f + %2.f=%2.f\n",num1,num2,num1+num2);
        break;
        case'-':
        printf("result:%2.f -%2.f=%2.f\n",num1,num2,num1-num2);
        break;
        case'*':
        printf("result:%2.f *%2.f=%2.f\n",num1,num2,num1*num2);
        break;
        case'/':
        if(num2==0){
          printf("error! you cannot divide a number by zero.\n");

        }
        else{
            printf("%.2f/%2.f=%.2f\n",num1,num2,num1/num2);
        }
        break;
        default:
            printf("error invalid operator");
            break;
        
    }
    return 0;
}