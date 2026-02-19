

#include <stdio.h>

int main()
{

    int Digit1, Digit2;

    char operator;

    printf("Enter program value:");
    scanf("%c", &operator);

    printf("Enter digit1:");
    scanf("%d", &Digit1);

    printf("Enter digit2:");
    scanf("%d", &Digit2);

    switch (operator)
    {
    case '+':
        printf("Result:%.1d", Digit1 + Digit2);
        break;
    case '-':
        printf("Result:%.1d", Digit1 - Digit2);
        break;
    case '*':
        printf("Result:%.1d", Digit1 * Digit2);
        break;
    case '/':
        printf("Result:%.1d", Digit1 / Digit2);
        break;
    case '%':
        printf("Result:%.1d", Digit1 % Digit2);
        break;

    default:
        printf("Invalid operator");
       break;
    }

    return 0;
}