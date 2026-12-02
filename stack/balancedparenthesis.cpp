
#include <iostream>
#include <stack>
using namespace std;

bool isBalanced(string exp)
{
    stack<char> s;

    for (int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];

        // Push opening brackets
        if (ch == '(' || ch == '{' || ch == '[')
        {
            s.push(ch);
        }

        // Check closing brackets
        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (s.empty())
                return false;

            char top = s.top();
            s.pop();

            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '['))
            {
                return false;
            }
        }
    }

    return s.empty();
}

int main()
{
    string exp;

    cout << "Enter an expression: ";
    cin >> exp;

    if (isBalanced(exp))
        cout << "Parentheses are Balanced.";
    else
        cout << "Parentheses are Not Balanced.";

    return 0;
}
