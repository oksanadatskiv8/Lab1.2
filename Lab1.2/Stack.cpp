//////////////////////////////////////////////////////////////////////////////
// Stack.cpp
#include "Stack.h"
#include <iostream>

using namespace std;

Stack::Stack()
{
    top = nullptr;
}

Stack::~Stack()
{
    clear();
}

void Stack::clear()
{
    int dummy;
    while (pop(dummy));
}

bool Stack::setTop(Node* ptr)
{
    top = ptr;
    return true;
}

bool Stack::Init(Node* initialTop)
{
    return setTop(initialTop);
}

void Stack::push(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = getTop();
    setTop(newNode);
}

bool Stack::pop(int& value)
{
    Node* currentTop = getTop();
    if (currentTop == nullptr)
    {
        return false;
    }

    value = currentTop->data;
    Node* temp = currentTop;
    setTop(currentTop->next);
    delete temp;
    return true;
}

void Stack::Read()
{
    clear();
    int n, val;
    cout << "How many elements do you want to add to the stack? ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> val;
        push(val);
    }
}

void Stack::Display() const
{
    Node* current = getTop();
    if (current == nullptr)
    {
        cout << "The stack is empty." << endl;
        return;
    }

    cout << "Stack content (top to bottom): ";
    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}