
#include <iostream>
using namespace std;

#define SIZE 5

int deque[SIZE];
int front = -1, rear = -1;

void insertFront()
{
    int x;

    if (front == 0)
    {
        cout << "Cannot insert at Front!\n";
        return;
    }

    cout << "Enter element: ";
    cin >> x;

    if (front == -1)
    {
        front = rear = 0;
    }
    else
    {
        front--;
    }

    deque[front] = x;
}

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
    if (front == -1)
    {
        cout << "Deque is Empty!\n";
        return;
    }

    cout << "Deleted: " << deque[front++] << endl;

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
        cout << "\n1. Insert Front";
        cout << "\n2. Insert Rear";
        cout << "\n3. Delete Front";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            insertFront();
            break;
        case 2:
            insertRear();
            break;
        case 3:
            deleteFront();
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
