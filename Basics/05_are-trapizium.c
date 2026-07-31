#include <stdio.h>
int main() {
    float area,a,b,h;
    printf("Enter the lengths of the parallel sides:");
    scanf("%f %f", &a, &b);
    printf("Enter the height:");
    scanf("%f", &h);
    area = 0.5 * (a + b) * h;
    printf("Area of the trapezium is %.2f cm²", area);
    return 0;
}
