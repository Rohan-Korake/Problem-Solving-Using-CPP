
#include <iostream>
using namespace std;

struct Node
{
    int marks;
    Node *prev;
    Node *next;
};

// Insert node at end
void insert(Node *&head, int marks)
{
    Node *newNode = new Node;

    newNode->marks = marks;
    newNode->prev = NULL;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
        newNode->prev = temp;
    }
}

// Display list
void display(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->marks << " <-> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

// Sort list
void sortList(Node *head)
{
    for (Node *i = head; i != NULL; i = i->next)
    {
        for (Node *j = i->next; j != NULL; j = j->next)
        {
            if (i->marks > j->marks)
            {
                swap(i->marks, j->marks);
            }
        }
    }
}

// Merge two sorted lists
Node *merge(Node *head1, Node *head2)
{
    if (head1 == NULL)
        return head2;

    if (head2 == NULL)
        return head1;

    Node *head = NULL;
    Node *tail = NULL;

    while (head1 != NULL && head2 != NULL)
    {
        Node *selected;

        if (head1->marks <= head2->marks)
        {
            selected = head1;
            head1 = head1->next;
        }
        else
        {
            selected = head2;
            head2 = head2->next;
        }

        selected->prev = tail;
        selected->next = NULL;

        if (head == NULL)
            head = selected;
        else
            tail->next = selected;

        tail = selected;
    }

    Node *remaining;

    if (head1 != NULL)
        remaining = head1;
    else
        remaining = head2;

    while (remaining != NULL)
    {
        Node *selected = remaining;
        remaining = remaining->next;

        selected->prev = tail;
        selected->next = NULL;

        tail->next = selected;
        tail = selected;
    }

    return head;
}

int main()
{
    Node *head1 = NULL;
    Node *head2 = NULL;
    Node *merged = NULL;

    int n, marks;

    cout << "Enter number of students in first list: ";
    cin >> n;

    cout << "Enter marks:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> marks;
        insert(head1, marks);
    }

    cout << "\nEnter number of students in second list: ";
    cin >> n;

    cout << "Enter marks:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> marks;
        insert(head2, marks);
    }

    cout << "\nFirst List: ";
    display(head1);

    cout << "Second List: ";
    display(head2);

    sortList(head1);
    sortList(head2);

    cout << "\nSorted First List: ";
    display(head1);

    cout << "Sorted Second List: ";
    display(head2);

    merged = merge(head1, head2);

    cout << "\nMerged Sorted List: ";
    display(merged);

    return 0;
}
