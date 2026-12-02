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
    void deleteFromEnd()
    {
        if (start == NULL)
        {
            cout << "List is empty. Cannot delete." << endl;
            return;
        }
        else
        {
            Node *temp = start;
            Node *prev = NULL;
            while (temp->next != NULL)
            {
                prev = temp;
                temp = temp->next;
            }
            if (prev == NULL)
            {
                // Only one node in the list
                start = NULL;
            }
            else
            {
                prev->next = NULL;
            }
            delete temp;
        }
    }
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

int main()
{
    LinkedList list;
    list.create();
    list.deleteFromEnd();
    cout << "The linked list is: ";
    list.display();
    return 0;
}