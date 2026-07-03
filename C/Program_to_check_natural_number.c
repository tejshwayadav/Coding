#include<stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num >= 1)
    {
        printf("Natural Number");
    }
    else
    {
        printf("Not a Natural Number");
    }

    return 0;
}