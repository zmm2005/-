#include<stdio.h>

int add(int a, int b)
{
    return a + b;
}

int prime(int n)
{
    if (n <= 1) return 0;
    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0) return 0;
    }
    return 1;
}

double square(double x)
{
    return x * x;
}

int factorial(int n)
{
    if (n < 0) return -1; // Error case
    if (n == 0) return 1;
    int result = 1;
    for (int i = 1; i <= n; i++)
    {
        result *= i;
    }
    return result;
}

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b)
{
    return (a * b) / gcd(a, b);
}

int main()
{
    printf("Hello World\n");
    printf("5 + 3 = %d\n", add(5, 3));
    printf("Is 7 prime? %d\n", prime(7));
    printf("Square of 4.5123 = %.2f\n", square(4.5));
    return 0;
}
