#include<stdio.h>
//function 1: multiplies any number by2
int double_num(int x){
    return x *2;
}
//fun2:call double_num twice to multiply by 4
int quadruple(int x){
    int result=double_num(double_num(x));
    return result;
}
int main(){
    int answer = quadruple(3);
    printf("quadruple of 3 is:%d\n",answer);
    return 0;
}