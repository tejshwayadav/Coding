#include<stdio.h>

int main()
{
    int n, cube;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Calculating cube
    cube = n * n * n;

    // Displaying result
    printf("Cube of number = %d", cube);

    return 0;
}