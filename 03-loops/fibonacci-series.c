#include<stdio.h>
int main(){
    int n=7;
    int a=0,b=1,next;
    printf("fibonacci series(%d terms):\n",n);
    for(int i=0;i<n;i++){
        printf("%d",a);
        if(i<n-1){
            printf(",");
        }
        next=a+b;
        a=b;
        b=next;
    }
    printf("\n");
    return 0;
}