#include <iostream>
using namespace std;

struct Patient
{
    int id;
    string name;
    Patient *next;
};

int main()
{
    Patient *head = NULL, *temp, *newNode;
    int choice, id;

    do
    {
        cout << "\n1. Register Patient";
        cout << "\n2. Display Patients";
        cout << "\n3. Search Patient";
        cout << "\n4. Delete Patient";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                newNode = new Patient;

                cout << "Enter Patient ID: ";
                cin >> newNode->id;

                cout << "Enter Name: ";
                cin >> newNode->name;

                newNode->next = NULL;

                if(head == NULL)
                    head = newNode;
                else
                {
                    temp = head;
                    while(temp->next != NULL)
                        temp = temp->next;

                    temp->next = newNode;
                }

                cout << "Patient Registered!";
                break;

            case 2:
                temp = head;

                while(temp != NULL)
                {
                    cout << "\nID: " << temp->id;
                    cout << "\nName: " << temp->name;
                    temp = temp->next;
                }
                break;

            case 3:
                cout << "Enter Patient ID: ";
                cin >> id;

                temp = head;

                while(temp != NULL)
                {
                    if(temp->id == id)
                    {
                        cout << "Patient Found: " << temp->name;
                        break;
                    }
                    temp = temp->next;
                }

                if(temp == NULL)
                    cout << "Patient Not Found!";
                break;

            case 4:
                cout << "Enter Patient ID: ";
                cin >> id;

                if(head != NULL && head->id == id)
                {
                    temp = head;
                    head = head->next;
                    delete temp;
                    cout << "Patient Deleted!";
                }
                else
                {
                    temp = head;

                    while(temp != NULL && temp->next != NULL)
                    {
                        if(temp->next->id == id)
                        {
                            Patient *del = temp->next;
                            temp->next = del->next;
                            delete del;
                            cout << "Patient Deleted!";
                            break;
                        }
                        temp = temp->next;
                    }
                }
                break;
        }

    } while(choice != 0);

    return 0;
}
