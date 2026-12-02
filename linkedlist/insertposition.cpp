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
    void insert(int p, int d);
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

void LinkedList::insert(int p, int d)
{
    Node *nn = new Node;
    nn->data = d;
    nn->next = NULL;
    if (p == 1 || start == NULL)
    {
        nn->next = start;
        start = nn;
    }
    else
    {
        Node *temp = start;
        int i = 1;
        while (i < p - 1 && temp->next != NULL)
        {
            temp = temp->next;
            i++;
        }
        nn->next = temp->next;
        temp->next = nn;
    }
}

int main()
{
    LinkedList list;
    list.create();

    int pos, data;
    cout << "Enter position and data to be inserted: ";
    cin >> pos >> data;
    list.insert(pos, data);

    cout << "The linked list is: ";
    list.display();
    return 0;
}