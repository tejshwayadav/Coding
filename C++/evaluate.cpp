#include<iostream>
using namespace std;

int main()
{
    // Evaluating the infix expression (5+2)*(8-3)

    int firstValue = 5 + 2;
    int secondValue = 8 - 3;

    int answer = firstValue * secondValue;

    // Printing final answer
    cout << "Answer = " << answer;

    return 0;
}