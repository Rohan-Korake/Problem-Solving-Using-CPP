#include <iostream>
using namespace std;

void quickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int i = low;
        int pivot = a[high];

        for (int j = low; j < high; j++)
        {
            if (a[j] < pivot)
            {
                swap(a[i], a[j]);
                i++;
            }
        }

        swap(a[i], a[high]);

        quickSort(a, low, i - 1);
        quickSort(a, i + 1, high);
    }
}
int main()
{
    int n, a[100];
    cout << "Size" << endl;
    cin >> n;

    cout << "Element" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    quickSort(a, 0, n - 1);

    for (int i = 0; i < n; i++)
        cout << a[i] << ' ';

    return 0;
}