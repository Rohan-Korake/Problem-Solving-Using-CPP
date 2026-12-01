
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int rowCount = 0, colCount = 0;

    cout << "Enter the no of rows (max 100) : ";
    cin >> rowCount;

    if (rowCount < 1 || rowCount > 100)
    {
        cout << "Enter the valid count!!";
        return 0;
    }

    cout << "Enter the no of Column (max 100) : ";
    cin >> colCount;

    if (colCount < 1 || colCount > 100)
    {
        cout << "Enter the valid count!!";
        return 0;
    }

    vector<vector<int>> matrix(rowCount, vector<int>(colCount));
    int nonZeroCount = 0;

    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            cout << "Enter the element at index ( " << i << " , " << j << " ) : ";
            cin >> matrix[i][j];

            if (matrix[i][j] != 0)
                nonZeroCount++;
        }
    }

    vector<vector<int>> sparseMatrix(nonZeroCount + 1, vector<int>(3));

    sparseMatrix[0][0] = rowCount;
    sparseMatrix[0][1] = colCount;
    sparseMatrix[0][2] = nonZeroCount;

    int sparseRowCount = 1;

    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            if (matrix[i][j] != 0)
            {
                sparseMatrix[sparseRowCount][0] = i;
                sparseMatrix[sparseRowCount][1] = j;
                sparseMatrix[sparseRowCount][2] = matrix[i][j];
                sparseRowCount++;
            }
        }
    }

    // Fast Transpose Logic

    vector<vector<int>> transpose(nonZeroCount + 1, vector<int>(3));

    transpose[0][0] = colCount;
    transpose[0][1] = rowCount;
    transpose[0][2] = nonZeroCount;

    vector<int> rowTerms(colCount, 0);
    vector<int> startPos(colCount, 0);

    // Count non-zero elements in each column
    for (int i = 1; i <= nonZeroCount; i++)
    {
        rowTerms[sparseMatrix[i][1]]++;
    }

    // Calculate starting position
    startPos[0] = 1;

    for (int i = 1; i < colCount; i++)
    {
        startPos[i] = startPos[i - 1] + rowTerms[i - 1];
    }

    // Place elements in transposed matrix
    for (int i = 1; i <= nonZeroCount; i++)
    {
        int col = sparseMatrix[i][1];
        int pos = startPos[col];

        transpose[pos][0] = sparseMatrix[i][1];
        transpose[pos][1] = sparseMatrix[i][0];
        transpose[pos][2] = sparseMatrix[i][2];

        startPos[col]++;
    }

    // Display Transpose
    cout << "\nFast Transpose:\n";

    for (int i = 0; i <= nonZeroCount; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
