  #include <stdio.h>

int main()
{
    float num1, num2, result;
    char op;

    printf("Simple Calculator using switch-case\n");

    // Ask user to enter operator
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);  // space before %c removes newline issue

    // Ask user to enter two numbers
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    // Perform operation based on operator
    switch (op)
    {
        case '+':
            result = num1 + num2;
            printf("Result = %.2f\n", result);
            break;

        case '-':
            result = num1 - num2;
            printf("Result = %.2f\n", result);
            break;

        case '*':
            result = num1 * num2;
            printf("Result = %.2f\n", result);
            break;

        case '/':
            if (num2 != 0)
                printf("Result = %.2f\n", num1 / num2);
            else
                printf("Error! Division by zero is not allowed.\n");
            break;

        default:
            printf("Invalid operator! Please use +, -, * or /.\n");
    }

    return 0;
}
