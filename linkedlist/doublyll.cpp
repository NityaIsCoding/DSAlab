#include <iostream>
#include <conio.h>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
};

class doublyLinkedList
{
    Node *on;
    Node *temp;
    Node *start;

public:
    doublyLinkedList()
    {
        start = NULL;
    }
    void create();
    void display();
    void display_rev();
};

void doublyLinkedList::create()
{
    char ch;
    do
    {
        Node *nn = new Node;
        cout << "Enter data: ";
        cin >> nn->data;
        nn->prev = NULL;
        nn->next = NULL;
        if (start == NULL)
        {
            start = nn;
        }
        else
        {
            temp = start;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = nn;
            nn->prev = temp;
        }
        on = nn;
        cout << "Do you want to continue(y or Y): " << endl;
        ch = getch();
    } while (ch == 'y' || ch == 'Y');
}

void doublyLinkedList::display()
{
    if (start == NULL)
    {
        cout << "No elements" << endl;
    }
    else
    {
        for (Node *t = start; t != NULL; t = t->next)
        {
            cout << t->data << " ";
        }
        cout << endl;
    }
}

void doublyLinkedList::display_rev()
{
    temp = start;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->prev;
    }
    cout << endl;
}

int main()
{
    doublyLinkedList dll;
    int choice;
    char ch;
    do
    {
        cout << "1. Create" << endl;
        cout << "2. Display" << endl;
        cout << "3. Display reverse" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            dll.create();
            break;
        case 2:
            dll.display();
            break;
        case 3:
            dll.display_rev();
            break;
        }

        cout << "Do you want to continue? (y or Y): " << endl;
        ch = getch();
    } while (ch == 'y' || ch == 'Y');

    return 0;
}
