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
    void count();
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

void LinkedList::count()
{
    int count = 0;
    if (start == NULL)
    {
        cout << "List is empty" << endl;
    }
    else
    {
        Node *temp = start;
        while (temp != NULL)
        {
            count++;
            temp = temp->next;
        }
        cout << "Number of nodes in the linked list: " << count << endl;
    }
}

int main()
{
    LinkedList list;
    list.create();
    list.count();
    return 0;
}