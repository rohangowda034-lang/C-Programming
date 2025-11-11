 #include <stdio.h>

int main()
{
    int Number;
    printf("Enter an integer: ");
    scanf("%d", &Number);

    if (Number < 0)
    {
        printf("You entered %d\n", Number);
        printf("The if statement is easy.\n");
    }

    return 0;
}





