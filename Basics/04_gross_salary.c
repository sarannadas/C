// #include <stdio.h>
// int main() {
//     float basic_salary, gross_salary, hra, da;
//     printf("Enter the basic salary:");
//     scanf("%f", &basic_salary);
//     printf("Enter the HRA ");
//     scanf("%f", &hra);
//     printf("Enter the DA ");
//     scanf("%f", &da);
//     gross_salary = basic_salary + hra + da;
//     printf("gross salary is %.2f", gross_salary);
//     return 0;
// }

#include <stdio.h>
int main()
{
    float basic_salary, gross_salary, hra, da;
    printf("Enter the basic salary:");
    scanf("%f", &basic_salary);
    hra = 0.2 * basic_salary;
    da = 0.1 * basic_salary;
    gross_salary = basic_salary + hra + da;
    printf("Gross salary is %.2f\nHRA is %.2f\nDA is %.2f\n", gross_salary, hra, da);
    return 0;
}