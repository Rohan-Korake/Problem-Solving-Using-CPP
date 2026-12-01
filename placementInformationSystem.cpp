#include <iostream>
using namespace std;

struct Node
{
    int id;
    string name;
    string company;
    float package;
    Node *next;
};

Node *head = NULL;

void insertRecord()
{
    Node *newNode = new Node;
    cout << "Enter id : ";
    cin >> newNode->id;

    cout << "Enter Name : ";
    cin >> newNode->name;

    cout << "Enter Company : ";
    cin >> newNode->company;

    cout << "Enter Package : ";
    cin >> newNode->package;

    newNode->nnext = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    cout << "Record added Successfully!!" << endl;
}

void displayRecord()
{
    Node *temp = head;

    if (head == NULL)
    {
        cout << "No Record found!!" << endl;
        return;
    }

    while (temp != NULL)
    {
        cout << "\nID : " << temp->id << endl;
        cout << "Name : " << temp->name << endl;
        cout << "Company : " << temp->company << endl;
        cout << "Package : " << temp->package << " LPA" << endl;
        temp = temp->next;
    }
}

void searchRecord()
{
    int id;
    cout << "Enter the id : ";
    cin >> id;

    Node *temp = head;
    while (temp->next != NULL)
    {
        if (temp->id == id)
        {
            cout << "\nRecord Found!\n";
            cout << "\nID : " << temp->id << endl;
            cout << "Name : " << temp->name << endl;
            cout << "Company : " << temp->company << endl;
            cout << "Package : " << temp->package << " LPA" << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Record not Found!!" << endl;
}

void updateRecord()
{
    int id;
    cout << "Enter the ID : ";
    cin >> id;

    Node *temp = head;
    while (temp->next != NULL)
    {
        if (temp->id == id)
        {
            cout << "Enter New Name : ";
            cin >> temp->name;

            cout << "Enter New Company : ";
            cin >> temp->company;

            cout << "Enter New Package : ";
            cin >> temp->package;

            cout << "Record updated Successfully";
            return;
        }
        temp = temp->next;
    }
    cout << "\nRecord updated successfully!!" << endl;
}

void sortRecord()
{
    if (head == NULL || head->next == NULL)
        return;
    for (Node *i = head; i->next != NULL; i = i->next)
    {
        for (Node *j = i->next; j != NULL; j = j->next)
        {
            if (i->id > j->id)
            {
                swap(i->id, j->id);
                swap(i->name, j->name);
                swap(i->company, j->compnay);
                swap(i->package, j->package);
            }
        }
    }

    cout << "All records are sorted successfully!!" << endl;
}

void deleteRecord()
{
    int id;
    cout << "Enter ID to delete record : ";
    cin >> id;

    Node *temp = head;
    Node *prev = NULL;

    while (temp != NULL && temp->id != id)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Record Not Found" << endl;
        return;
    }

    if (prev == NULL)
    {
        head = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    cout << "Record Deleted successfully!!";
}

int main()
{
    int choice;

    do
    {
        cout << "\n---------- Placement Information System ----------\n";
        cout << "1.Insert Record" << endl;
        cout << "2.Display Record" << endl;
        cout << "3.Search Record" << endl;
        cout << "4.Update Record" << endl;
        cout << "5.Sorted Record" << endl;
        cout << "6.Delete Record" << endl;
        cout << "7.Exit" << endl;

        cout
            << "\nEnter the choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            insertRecord();
            break;

        case 2:
            displayRecord();
            break;

        case 3:
            searchRecord();
            break;

        case 4:
            updateRecord();
            break;

        case 5:
            sortRecord();
            break;

        case 6:
            deleteRecord();
            break;

        case 7:
            cout << "Saving Data ....." << endl;
            cout << "Exiting...!!" << endl;
            break;

        default:
            cout << "Enter the valid choice between ( 1 - 7 )!!!" << endl;
            break;
        }
    } while (choice != 7);
    return 0;
}