
#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

int main()
{
    string prefix;
    stack<string> s;

    cout << "Enter prefix expression: ";
    cin >> prefix;

    reverse(prefix.begin(), prefix.end());

    for (char ch : prefix)
    {
        if (isalnum(ch))
        {
            s.push(string(1, ch));
        }
        else
        {
            string a = s.top();
            s.pop();

            string b = s.top();
            s.pop();

            s.push("(" + a + ch + b + ")");
        }
    }

    cout << "Infix Expression: " << s.top();

    return 0;
}
