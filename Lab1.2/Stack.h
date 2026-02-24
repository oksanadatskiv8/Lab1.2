//////////////////////////////////////////////////////////////////////////////
// Stack.h
#pragma once

struct Node
{
    int data;
    Node* next;
};

class Stack
{
private:
    Node* top;

public:
    Stack();
    ~Stack();

    Node* getTop() const { return top; }
    bool setTop(Node* ptr);

    void push(int value);
    bool pop(int& value);

    bool Init(Node* initialTop);
    void Read();
    void Display() const;
    void clear();
};