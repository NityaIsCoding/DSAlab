
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head = NULL;

// Create a linked list
void createList(int n)
{
    Node *temp;
    Node *newNode;

    for (int i = 0; i < n; i++)
    {
        newNode = new Node;

        cout << "Enter data: ";
        cin >> newNode->data;

        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
            temp = head;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }
    }
}

// Display linked list
void display()
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Reverse linked list
void reverseList()
{
    Node *prev = NULL;
    Node *current = head;
    Node *next = NULL;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head = prev;
}

int main()
{
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;

    createList(n);

    cout << "\nOriginal Linked List: ";
    display();

    reverseList();

    cout << "\nReversed Linked List: ";
    display();

    return 0;
}
