 #include <stdio.h>

int main()
{
    float num1, num2, result;
    char op;

    // Display instructions
    printf("Simple Calculator using switch-case\n");

    // Input operator
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);  // Notice the space before %c to handle newline properly

    // Input two numbers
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
            {
                result = num1 / num2;
                printf("Result = %.2f\n", result);
            }
            else
            {
                printf("Error! Division by zero is not allowed.\n");
            }
            break;

        default:
            printf("Invalid operator!\n");
    }

    return 0;
}
