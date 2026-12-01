
#include <iostream>
using namespace std;

int main()
{
    int A[10][3], B[10][3], C[20][3];
    int n1, n2, k = 1;

    cout << "Enter non-zero elements in A: ";
    cin >> n1;

    A[0][0] = 3;
    A[0][1] = 3;
    A[0][2] = n1;

    cout << "Enter row column value for A:\n";
    for (int i = 1; i <= n1; i++)
        cin >> A[i][0] >> A[i][1] >> A[i][2];

    cout << "Enter non-zero elements in B: ";
    cin >> n2;

    B[0][0] = 3;
    B[0][1] = 3;
    B[0][2] = n2;

    cout << "Enter row column value for B:\n";
    for (int i = 1; i <= n2; i++)
        cin >> B[i][0] >> B[i][1] >> B[i][2];

    int i = 1, j = 1;

    while (i <= n1 && j <= n2)
    {
        if (A[i][0] == B[j][0] &&
            A[i][1] == B[j][1])
        {
            C[k][0] = A[i][0];
            C[k][1] = A[i][1];
            C[k][2] = A[i][2] + B[j][2];
            i++;
            j++;
            k++;
        }
        else if (A[i][0] < B[j][0] ||
                 (A[i][0] == B[j][0] &&
                  A[i][1] < B[j][1]))
        {
            C[k][0] = A[i][0];
            C[k][1] = A[i][1];
            C[k][2] = A[i][2];
            i++;
            k++;
        }
        else
        {
            C[k][0] = B[j][0];
            C[k][1] = B[j][1];
            C[k][2] = B[j][2];
            j++;
            k++;
        }
    }

    while (i <= n1)
    {
        C[k][0] = A[i][0];
        C[k][1] = A[i][1];
        C[k][2] = A[i][2];
        i++;
        k++;
    }

    while (j <= n2)
    {
        C[k][0] = B[j][0];
        C[k][1] = B[j][1];
        C[k][2] = B[j][2];
        j++;
        k++;
    }

    C[0][0] = 3;
    C[0][1] = 3;
    C[0][2] = k - 1;

    cout << "\nResult (Row Column Value):\n";
    for (int i = 0; i < k; i++)
        cout << C[i][0] << " "
             << C[i][1] << " "
             << C[i][2] << endl;

    return 0;
}
