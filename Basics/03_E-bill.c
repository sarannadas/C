#include <stdio.h>
int main() {
    float bill,unit,rate;
    printf("Enter the number of units:");
    scanf("%f",&unit);
    printf("enter the rate per unit:");
    scanf("%f",&rate);
    bill=unit*rate;
    printf("the total bill is %0.2f",bill);
    return 0;
}