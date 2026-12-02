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
    void delete_e(int num);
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

void LinkedList::delete_e(int num)
{
    Node *t, *prev;
    t = start;

    while (t->data != num && t->next != NULL)
    {
        prev = t;
        t = t->next;
    }
    if (t != NULL)
    {
        if (t->data != num)
        {
            prev = t;
            t = t->next;
        }

        else
        {
            if (t == start)
            {
                start = t->next;
            }
            else
            {
                prev->next = t->next;
            }
        }
        delete t;
    }
}

int main()
{
    LinkedList list;
    list.create();

    int num;
    cout << "Enter the number to delete: ";
    cin >> num;
    list.delete_e(num);

    cout << "The linked list is: ";
    list.display();
    return 0;
}