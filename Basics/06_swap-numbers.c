// Any two numbers can be swapped using a temporary variable. The following code demonstrates how to swap two numbers in c.
#include <stdio.h>

int main()
{
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);

    return 0;
}


// Swap any three numbers.

#include <stdio.h>

int main()
{
    int a, b, c, temp;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    temp = a;
    a = b;
    b = c;
    c = temp;

    printf("\nAfter swapping:\n");
    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);
    printf("Third number = %d\n", c);

    return 0;
}

//Any three numbers without 4th variable.
#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    a = a + b + c;
    b = a - (b + c);
    c = a - (b + c);
    a = a - (b + c);

    printf("\nAfter swapping:\n");
    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);
    printf("Third number = %d\n", c);

    return 0;
}
