#include<iostream>
using namespace std;

int main()
{
    // Declaring 3x3 matrix
    int matrix[3][3];

    // Variable to store sum of 2nd row
    int secondRowSum = 0;

    // Input matrix elements
    for(int row = 0; row < 3; row++)
    {
        for(int column = 0; column < 3; column++)
        {
            cin >> matrix[row][column];
        }
    }

    // Finding sum of 2nd row
    for(int column = 0; column < 3; column++)
    {
        secondRowSum = secondRowSum + matrix[1][column];
    }

    // Printing result
    cout << secondRowSum;

    return 0;
}