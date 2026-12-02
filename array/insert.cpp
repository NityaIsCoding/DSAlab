#include <iostream>
#define MAX 50
using namespace std;

class Array
{
    int a[MAX];
    int n;

public:
    Array()
    {
        cout << "Enter the number of elements: ";
        cin >> n;
        cout << "Enter the elements: ";
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
    }

    void insert(int p, int d);
    void display();
};

void Array::insert(int p, int d)
{
    for (int i = n - 1; i >= (p - 1); i--)
    {
        a[i + 1] = a[i];
    }
    a[p - 1] = d;
    n++;
}

void Array::display()
{
    cout << "Array elements: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main()
{
    Array arr;
    int pos, data;
    cout << "Enter the position to insert: ";
    cin >> pos;
    cout << "Enter the data to insert: ";
    cin >> data;
    arr.insert(pos, data);
    cout << "After insertion: ";
    arr.display();
    return 0;
}
