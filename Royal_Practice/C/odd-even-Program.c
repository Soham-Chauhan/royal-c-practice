#include <stdio.h>

void checkDigits(int num)
{
    int digit;
    int oddCount = 0, evenCount = 0;
    int oddSum = 0, evenSum = 0;

    while (num > 0)
    {
        digit = num % 10;  

        if (digit % 2 == 0)
        {
            evenCount++;
            evenSum = evenSum + digit;
        }
        else
        {
            oddCount++;
            oddSum = oddSum + digit;
        }

        num = num / 10;     
    }

    printf("\nOdd digits count = %d", oddCount);
    printf("\nEven digits count = %d", evenCount);
    printf("\nOdd digits sum = %d", oddSum);
    printf("\nEven digits sum = %d", evenSum);
}

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    checkDigits(number);   // function call

    return 0;
}
