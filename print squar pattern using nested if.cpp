//print squar pattern using nested if


#include <iostream>
using namespace std;

int main()
{
    // 1. Ask user for character
    char character;
    cout << "Enter a character: ";
    cin >> character;

    // 2. Ask user for size
    int size;
    cout << "Enter a size: ";
    cin >> size;

    // Validation
    if (size <= 0)
    {
        cout << "Enter a positive number > 0" << endl;
        return 0;
    }

    // 3. Nested loop for square pattern
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            cout << character << " ";
        }
        cout << endl;
    }

    return 0;
}
