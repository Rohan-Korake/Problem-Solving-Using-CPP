
#include <iostream>
using namespace std;

int grid[2][2] = {
    {1, 0},
    {0, 0}};

bool isSafe(int row, int col, int num)
{
    // Check row
    for (int j = 0; j < 2; j++)
        if (grid[row][j] == num)
            return false;

    // Check column
    for (int i = 0; i < 2; i++)
        if (grid[i][col] == num)
            return false;

    return true;
}

bool solveSudoku()
{
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            if (grid[i][j] == 0)
            {
                for (int num = 1; num <= 2; num++)
                {
                    if (isSafe(i, j, num))
                    {
                        grid[i][j] = num;

                        if (solveSudoku())
                            return true;

                        grid[i][j] = 0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

int main()
{
    if (solveSudoku())
    {
        cout << "Sudoku Solution:\n";

        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
                cout << grid[i][j] << " ";

            cout << endl;
        }
    }
    else
    {
        cout << "No solution exists";
    }

    return 0;
}
