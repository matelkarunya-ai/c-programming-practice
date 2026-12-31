#include<stdio.h>
int get_square(int number){
    return number*number;

}      
int main(){
    int result = get_square(5);
    printf("the square is :%d",result);
    return 0;
}