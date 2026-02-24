//////////////////////////////////////////////////////////////////////////////
// Source.cpp
#include "Stack.h"
#include <iostream>
#include <cstdlib>

using namespace std;

int countElements(const Stack& s)
{
    int count = 0;
    Node* current = s.getTop();

    while (current != nullptr)
    {
        count++;
        current = current->next;
    }
    return count;
}

Stack makeStack(int firstValue)
{
    Stack s;
    if (!s.Init(nullptr))
    {
        cout << "Stack initialization error!" << endl;
        exit(1);
    }

    if (firstValue == -999)
    {
        cout << "Error: Invalid value (-999) passed. Terminating." << endl;
        exit(1);
    }

    s.push(firstValue);
    return s;
}

int main()
{
    cout << "--- Testing Read() and Display() methods ---" << endl;
    Stack s1;
    s1.Read();
    s1.Display();

    cout << "Number of elements in the stack: " << countElements(s1) << endl << endl;

    cout << "--- Testing push() and pop() methods ---" << endl;
    cout << "Adding number 100 to the stack..." << endl;
    s1.push(100);
    s1.Display();
    cout << "Number of elements: " << countElements(s1) << endl;

    int poppedValue;
    if (s1.pop(poppedValue))
    {
        cout << "Popped element: " << poppedValue << endl;
    }
    s1.Display();
    cout << "Number of elements: " << countElements(s1) << endl << endl;

    cout << "--- Testing makeStack() function ---" << endl;
    int val;
    cout << "Enter the first value for the new stack (enter -999 to trigger an error): ";
    cin >> val;

    Stack s2 = makeStack(val);
    s2.Display();
    cout << "Number of elements: " << countElements(s2) << endl;

    return 0;
}