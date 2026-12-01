#include <iostream>
using namespace std;

int main()
{

    int rowCount = 0, colCount = 0;
    cout << "Enter the Row Count (max 100) : ";
    cin >> rowCount;

    if (rowCount < 1 || rowCount > 100)
    {
        cout << "Enter the Valid Row Count!!!";
        return 0;
    }

    cout << "Enter the Column Count  (max 100) : ";
    cin >> colCount;

    if (colCount < 1 || colCount > 100)
    {
        cout << "Enter the Valid Column Count!!!";
        return 0;
    }

    int matrix[rowCount][colCount];

    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            cout << "Enter the element at index (" << i << " , " << j << " ) : ";
            cin >> matrix[i][j];
        }
    }

    cout << "\nOriginal Matrix" << endl;
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    cout << "\nTranspose Matrix" << endl;
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            cout << matrix[j][i] << "\t";
        }
        cout << endl;
    }
    return 0;
}