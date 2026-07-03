#include<stdio.h>

int main()
{
    int a, b, perimeter;

    // Taking input from user
    printf("Enter length: ");
    scanf("%d", &a);

    printf("Enter breadth: ");
    scanf("%d", &b);

    // Calculating perimeter
    perimeter = 2 * (a + b);

    // Displaying result
    printf("Perimeter of rectangle = %d", perimeter);

    return 0;
}