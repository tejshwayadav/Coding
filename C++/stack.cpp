#include<iostream>
#include<stack>
using namespace std;

int main()
{
    // Creating stack of float type
    stack<float> numbers;

    // Pushing 5 float values into stack
    numbers.push(1.1);
    numbers.push(2.2);
    numbers.push(3.3);
    numbers.push(4.4);
    numbers.push(5.5);

    // Printing and popping values from stack
    while(!numbers.empty())
    {
        cout << numbers.top() << " ";
        numbers.pop();
    }

    return 0;
}