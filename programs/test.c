#include <stdio.h>

void fibonacci(int n)
{
    // Handle edge cases for 0 or negative inputs
    if (n <= 0) {
        printf("Please enter a number greater than 0.\n");
        return;
    }

    int a = 0; // First Fibonacci number (F0)
    int b = 1; // Second Fibonacci number (F1)

    printf("Fibonacci series up to %d terms: \n", n);

    for (int i = 1; i <= n; i++)
    {
        printf("%d ", a);

        // Calculate the next number and update our tracking variables
        int next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

int main()
{
    int num;
    printf("Enter the number of terms: ");
    scanf("%d", &num);

    fibonacci(num);

    return 0;
}
