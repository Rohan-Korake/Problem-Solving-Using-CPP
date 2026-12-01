#include <iostream>
using namespace std;

const int MAX_CUSTOMERS = 50;

class customer
{
    int recordId;
    char name[50], email[50], adhar[50], mobile[50];

public:
    int getID() const { return recordId; }
    void getData(int id);
    void updateData(const customer x[], int custCount, int currentIndex);
    void putData() const;
};

bool isDuplicateId(const customer x[], int count, int id, int ignoreIndex = -1)
{
    for (int i = 0; i < count; i++)
    {
        if (i == ignoreIndex)
            continue;
        if (x[i].getID() == id)
        {
            return true;
        }
    }
    return false;
}

int readUniqueId(const customer x[], int count, int ignoreIndex = -1)
{
    int id;
    while (true)
    {
        cout << "Enter the Customer Id : ";
        cin >> id;

        if (!isDuplicateId(x, count, id, ignoreIndex))
        {
            return id;
        }
        cout << "Customer ID " << id << " already exists! Enter a unique ID.\n";
    }
}

void customer::getData(int id)
{
    recordId = id;
    cout << "Enter the Customer Name : ";
    cin >> name;
    cout << "Enter the Customer Email : ";
    cin >> email;
    cout << "Enter the Customer Aadhar : ";
    cin >> adhar;
    cout << "Enter the Customer Mobile : ";
    cin >> mobile;
}

void customer::updateData(const customer x[], int custCount, int currentIndex)
{
    int ch;
    do
    {
        cout << "\nWhat would you like to update?\n";
        cout << "1. Customer ID\n2. Name\n3. Email\n4. Aadhar\n5. Mobile\n6. Nothing\n";
        cout << "Enter your Choice : ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            recordId = readUniqueId(x, custCount, currentIndex);
            break;
        case 2:
            cout << "Enter Customer Name : ";
            cin >> name;
            break;
        case 3:
            cout << "Enter Customer Email : ";
            cin >> email;
            break;
        case 4:
            cout << "Enter Customer Aadhar : ";
            cin >> adhar;
            break;
        case 5:
            cout << "Enter Customer Mobile : ";
            cin >> mobile;
            break;
        case 6:
            cout << "Exiting update menu.\n";
            break;
        default:
            cout << "Enter a valid choice!!\n";
            break;
        }
    } while (ch != 6);
}

void customer::putData() const
{
    cout << "\nCustomer Id : " << recordId << endl;
    cout << "Customer Name : " << name << endl;
    cout << "Customer Email : " << email << endl;
    cout << "Customer Aadhar : " << adhar << endl;
    cout << "Customer Mobile : " << mobile << endl;
}

void deleteCustomer(customer x[], int &custCount)
{
    int id, pos = -1;
    cout << "Enter the Customer ID to delete : ";
    cin >> id;

    for (int i = 0; i < custCount; i++)
    {
        if (x[i].getID() == id)
        {
            pos = i;
            break;
        }
    }

    if (pos == -1)
    {
        cout << "Customer not found.\n";
        return;
    }

    for (int j = pos; j < custCount - 1; j++)
    {
        x[j] = x[j + 1];
    }
    custCount--;
    cout << "Customer deleted successfully.\n";
}

int main()
{
    customer x[MAX_CUSTOMERS];
    int custCount = 0;

    cout << "Enter the customer Count (max " << MAX_CUSTOMERS << ") : ";
    cin >> custCount;
    if (custCount < 0)
        custCount = 0;
    if (custCount > MAX_CUSTOMERS)
        custCount = MAX_CUSTOMERS;

    for (int i = 0; i < custCount; i++)
    {
        int uniqueId = readUniqueId(x, i);
        x[i].getData(uniqueId);
    }

    for (int i = 0; i < custCount; i++)
    {
        x[i].putData();
    }

    int ch;
    do
    {
        cout << "\nWhich operation would you like to perform?\n";
        cout << "1. Insert\n2. Display\n3. Update\n4. Delete\n5. Exit\n";
        cout << "Enter your choice : ";
        cin >> ch;

        switch (ch)
        {
        case 1:
        {
            int newCount;
            cout << "Enter no of customers you want to add : ";
            cin >> newCount;

            if (newCount < 0)
            {
                cout << "Invalid count.\n";
                break;
            }
            if (custCount + newCount > MAX_CUSTOMERS)
            {
                cout << "Capacity exceeded! Can add at most " << (MAX_CUSTOMERS - custCount) << " more.\n";
                break;
            }

            for (int k = 0; k < newCount; k++)
            {
                int idx = custCount + k;
                int uniqueId = readUniqueId(x, idx);
                x[idx].getData(uniqueId);
            }
            custCount += newCount;
            break;
        }

        case 2:
            if (custCount == 0)
            {
                cout << "No customer records to display.\n";
            }
            else
            {
                for (int i = 0; i < custCount; i++)
                {
                    x[i].putData();
                }
            }
            break;

        case 3:
        {
            int id;
            bool found = false;
            cout << "Enter the customer ID to update : ";
            cin >> id;

            for (int i = 0; i < custCount; i++)
            {
                if (x[i].getID() == id)
                {
                    x[i].updateData(x, custCount, i);
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << "Customer not found.\n";
            }
            break;
        }

        case 4:
            deleteCustomer(x, custCount);
            break;

        case 5:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Enter a valid choice!!\n";
            break;
        }
    } while (ch != 5);

    return 0;
}