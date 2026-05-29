#include <iostream>
using namespace std;


template <class T>
class Stack
{
    T arr[10];
    int top;

public:
    
    Stack()
    {
        top = -1;
    }

    
    void push(T value)
    {
        if (top == 9)
        {
            cout << "Stack Overflow\n";
        }
        else
        {
            top++;
            arr[top] = value;
            cout << value << " inserted\n";
        }
    }

    
    void pop()
    {
        if (top == -1)
        {
            cout << "Stack Underflow\n";
        }
        else
        {
            cout << arr[top] << " removed\n";
            top--;
        }
    }

    
    void display()
    {
        if (top == -1)
        {
            cout << "Stack is Empty\n";
        }
        else
        {
            cout << "Stack Elements: ";
            for (int i = top; i >= 0; i--)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main()
{
    
    Stack<int> marks;

    marks.push(85);
    marks.push(90);
    marks.display();
    marks.pop();
    marks.display();

    cout << endl;

    
    Stack<float> cgpa;

    cgpa.push(8.5);
    cgpa.push(9.1);
    cgpa.display();
    cgpa.pop();
    cgpa.display();

    return 0;
}