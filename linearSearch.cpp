#include <iostream>
using namespace std;

int main()
{
    int a[100], n, key;
    int low, high, mid;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter sorted elements:\n";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter element to search: ";
    cin >> key;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            cout << "Element Found at Position " << i + 1 << endl;
            return 0;
        }
    }

    cout << "Element Not Found -1 " << endl;
    return 0;
}