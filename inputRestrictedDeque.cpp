
#include <iostream>
using namespace std;

#define SIZE 5

int deque[SIZE];
int front = -1, rear = -1;

void insertRear()
{
    int x;

    if (rear == SIZE - 1)
    {
        cout << "Deque is Full!\n";
        return;
    }

    cout << "Enter element: ";
    cin >> x;

    if (front == -1)
        front = 0;

    deque[++rear] = x;
}

void deleteFront()
{
    if (front == -1 || front > rear)
    {
        cout << "Deque is Empty!\n";
        return;
    }

    cout << "Deleted: " << deque[front++] << endl;

    if (front > rear)
        front = rear = -1;
}

void deleteRear()
{
    if (front == -1)
    {
        cout << "Deque is Empty!\n";
        return;
    }

    cout << "Deleted: " << deque[rear--] << endl;

    if (front > rear)
        front = rear = -1;
}

void display()
{
    if (front == -1)
    {
        cout << "Deque is Empty!\n";
        return;
    }

    for (int i = front; i <= rear; i++)
        cout << deque[i] << " ";

    cout << endl;
}

int main()
{
    int ch;

    do
    {
        cout << "\n1. Insert Rear";
        cout << "\n2. Delete Front";
        cout << "\n3. Delete Rear";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            insertRear();
            break;
        case 2:
            deleteFront();
            break;
        case 3:
            deleteRear();
            break;
        case 4:
            display();
            break;
        case 5:
            cout << "Exit\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }

    } while (ch != 5);

    return 0;
}
