#include <stdio.h>
// Write a program to input two numbers and display their sum, difference, product, and quotient
int main()
{
    int a, b;
    int sum, multiplication, quotient, difference;
    scanf("%d%d", &a, &b);
    sum = a + b;
    multiplication = a * b;
    quotient = a / b;
    difference = a - b;
    printf("%d %d %d %d", sum, multiplication, quotient, difference);
    return 0;
}