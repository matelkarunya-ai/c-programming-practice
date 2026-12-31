#include<stdio.h>
float calculate_total(float price,float tax_rate){
    float total=price+(price*tax_rate);
    return total;
}
int main(){
    float final_amount = calculate_total(50.0,0.08);
    printf("total price:$%.2f\n",final_amount);
    return 0;
}