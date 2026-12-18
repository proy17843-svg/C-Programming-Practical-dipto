#include <stdio.h>

int main()
{
    int n1, n2;
    int Addition, Subtraction, Multiplication;
    float Division;

    printf("Enter first number: ");
    scanf("%d", &n1);

    printf("Enter second number: ");
    scanf("%d", &n2);

    Addition = n1 + n2;
    Subtraction = n1 - n2;
    Multiplication = n1 * n2;

    if (n2 != 0)
    {
        Division = (float)n1 / n2;
    }

    printf("\nAddition = %d", Addition);
    printf("\nSubtraction = %d", Subtraction);
    printf("\nMultiplication = %d", Multiplication);

    if (n2 != 0)
    {
        printf("\nDivision = %.2f\n", Division);
    }
    else
    {
        printf("\nDivision is not possible (division by zero).\n");
    }

    return 0;
}
