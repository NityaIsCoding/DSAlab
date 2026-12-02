#include <iostream>
#include <conio.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class LinkedList
{
    Node *start;

public:
    LinkedList()
    {
        start = NULL;
    }

    void create();
    void display();
    void insertAtEnd(int value);
};

void LinkedList::create()
{
    Node *on;
    char ch;
    do
    {
        Node *nn = new Node;
        cout << "Enter data: ";
        cin >> nn->data;
        nn->next = NULL;
        if (start == NULL)
        {
            start = nn;
        }
        else
        {
            on->next = nn;
        }
        on = nn;
        cout << "Do you want to enter more data? (y/n): " << endl;
        ch = getch();
    } while (ch == 'y' || ch == 'Y');
}

void LinkedList::display()
{
    if (start == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }
    for (Node *temp = start; temp != NULL; temp = temp->next)
    {
        cout << temp->data << " ";
    }

    cout << endl;
}

void LinkedList::insertAtEnd(int value)
{
    Node *nn = new Node;
    nn->data = value;
    nn->next = NULL;

    if (start == NULL)
    {
        start = nn;
        return;
    }

    Node *temp = start;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = nn;
}

int main()
{
    LinkedList list;
    list.create();
    int n;
    cout << "Enter a number to insert at the end of the linked list: ";
    cin >> n;
    list.insertAtEnd(n);
    cout << "The linked list is: ";
    list.display();
    return 0;
}