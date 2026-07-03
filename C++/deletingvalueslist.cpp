#include<iostream>
using namespace std;

int main()
{
    // Creating linked list values using array
    int linkedList[] = {10, 20, 30, 40, 50, 60, 70};

    // Printing list after deleting value at index 2
    for(int index = 0; index < 7; index++)
    {
        if(index != 2)
        {
            cout << linkedList[index] << " ";
        }
    }

    return 0;
}