#include <iostream>
using namespace std;

struct Node
{
    int order;
    Node *next;
};

Node *front = NULL, *rear = NULL;
int counter = 0, M;

void placeOrder()
{
    if (counter == M)
    {
        cout << "Maximum Limit Exceed!!" << endl;
        return;
    }

    Node *newNode = new Node;
    cout << "Enter the Order Number : ";
    cin >> newNode->order;

    if (front == NULL)
    {
        front = rear = newNode;
        newNode->next = front;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
        rear->next = front;
    }
    counter++;
    cout << "Order Placed Scuccessfully!!" << endl;
}

void serveOrder()
{
    if (front == NULL)
    {
        cout << "Order Not Found!!" << endl;
        return;
    }

    Node *temp = front;
    cout << "\nServed Order : " << front->order << endl;
    if (front == rear)
    {
        front = rear = NULL;
    }
    else
    {
        front = front->next;
        rear->next = front;
    }
    delete temp;
    counter--;
}

void display()
{
    if (front == NULL)
    {
        cout << "Order Not Found!!" << endl;
        return;
    }

    Node *temp = front;

    cout << "\nPending Orders../n" << endl;
    do
    {
        cout << temp->order << " ";
        temp = temp->next;
    } while (temp != front);
    cout << endl;
}

int main()
{
    int choice;

    cout << "Enter maximum orders: ";
    cin >> M;

    do
    {
        cout << "\n1. Place Order";
        cout << "\n2. Serve Order";
        cout << "\n3. Display Orders";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            placeOrder();
            break;

        case 2:
            serveOrder();
            break;

        case 3:
            display();
            break;

        case 4:
            cout << "Thank you!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}