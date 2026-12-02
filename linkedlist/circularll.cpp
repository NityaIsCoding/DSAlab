#include <iostream>
#include <conio.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class CLL
{
    Node *start;

public:
    CLL()
    {
        start = NULL;
    }
    void create();
    void display();
};

void CLL::create()
{
    char ch;
    Node *on;
    do
    {
        Node *nn = new Node;
        nn->next = NULL;
        cout << "Enter data: ";
        cin >> nn->data;

        if (start == NULL)
        {
            start = nn;
            nn->next = nn;
        }
        else
        {
            nn->next = start;
            on->next = nn;
        }
        on = nn;
        cout << "Do you want to add more nodes? (y/n): ";
        ch = getch();
    } while (ch == 'y' || ch == 'Y');
}

void CLL::display()
{
    if (start == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }
    Node *temp = start;
    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != start);
    cout << endl;
}

int main()
{
    CLL cll;
    cll.create();
    cout << "The circular linked list is: ";
    cll.display();
    return 0;
}