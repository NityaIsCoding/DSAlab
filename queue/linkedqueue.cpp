#include <iostream>
#include <conio.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class Queue
{
    Node *front;
    Node *rear;

public:
    Queue()
    {
        front = NULL;
        rear = NULL;
    }
    void insert();
    void delete_e();
    void display();
};

void Queue::insert()
{
    char ch;
    do
    {
        Node *nn = new Node;
        if (nn == NULL)
        {
            cout << "Queue overflows" << endl;
        }
        else
        {
            cout << "Enter data to be inserted: ";
            cin >> nn->data;
            nn->next = NULL;
            if (front == NULL)
            {
                front = nn;
            }
            else
            {
                rear->next = nn;
            }
            rear = nn;
        }
        cout << "Do you want to continue (y or Y): " << endl;
        ch = getch();
    } while (ch == 'y' || ch == 'Y');
}

void Queue::delete_e()
{
    if (front == NULL)
    {
        cout << "Queue underflows" << endl;
    }
    else
    {
        int x = front->data;
        Node *t = front;
        if (front == rear)
        {
            front = NULL;
            rear = NULL;
            delete t;
        }
        else
        {
            front = front->next;
            delete t;
        }
        cout << "Element " << x << " deleted";
    }
}

void Queue::display()
{
    if (front == NULL)
    {
        cout << "Queue underflows" << endl;
    }
    else
    {
        for (Node *t = front; t != NULL; t = t->next)
        {
            cout << t->data << " ";
        }
        cout << endl;
    }
}

int main()
{
    Queue Q;
    int choice;
    char ch;
    do
    {
        cout << "1. Insert" << endl;
        cout << "2. Delete" << endl;
        cout << "3. Display" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            Q.insert();
            break;
        case 2:
            Q.delete_e();
            break;
        case 3:
            Q.display();
            break;
        }

        cout << "Do you want to continue? (y or Y) :" << endl;
        ch = getch();
    } while (ch == 'y' || ch == 'Y');

    return 0;
}