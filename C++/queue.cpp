#include<iostream>
#include<queue>
using namespace std;

int main()
{
    // Creating queue
    queue<int> numbers;

    // Adding elements into queue
    numbers.push(10);
    numbers.push(9);
    numbers.push(8);
    numbers.push(7);
    numbers.push(6);

    // Printing queue elements
    while(!numbers.empty())
    {
        cout << numbers.front() << " ";
        numbers.pop();
    }

    return 0;
}