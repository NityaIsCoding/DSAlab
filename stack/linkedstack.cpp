#include <iostream>
#include <conio.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class Stack
{
    Node *top;

public:
    Stack()
    {
        top = NULL;
    }
    void push();
    void pop();
    void display();
};

void Stack::push()
{
    Node *nn = new Node;
    if (nn == NULL)
    {
        cout << "Stack overflows" << endl;
    }
    else
    {
        cout << "Enter data to be inserted: ";
        cin >> nn->data;
        nn->next = top;
        top = nn;
    }
}

void Stack::pop()
{
    if (top == NULL)
    {
        cout << "Stack underflows" << endl;
    }
    else
    {
        Node *t = top;
        cout << "Element " << top->data << " deleted" << endl;
        top = top->next;
        delete t;
    }
}

void Stack::display()
{
    if (top == NULL)
    {
        cout << "Stack underflows" << endl;
    }
    else
    {
        for (Node *temp = top; temp != NULL; temp = temp->next)
        {
            cout << temp->data << " ";
        }
        cout << endl;
    }
}

int main()
{
    Stack S;
    int choice;
    char ch;

    do
    {
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            S.push();
            break;
        case 2:
            S.pop();
            break;
        case 3:
            S.display();
            break;
        }
        cout << "Do you want to continue? (y or Y): ";
        ch = getch();
    } while (ch == 'y' || ch == 'Y');

    return 0;
}