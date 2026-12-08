#include <iostream>
using namespace std;

struct Student
{
    int roll;
    string name, course;
    Student *next;
};

int main()
{
    Student *head = NULL, *temp, *newNode;
    int choice, roll;

    do
    {
        cout << "\n1. Register Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Delete Student";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                newNode = new Student;

                cout << "Enter Roll Number: ";
                cin >> newNode->roll;

                cout << "Enter Name: ";
                cin >> newNode->name;

                cout << "Enter Course: ";
                cin >> newNode->course;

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
                break;

            case 2:
                temp = head;

                while(temp != NULL)
                {
                    cout << "\nRoll: " << temp->roll;
                    cout << "\nName: " << temp->name;
                    cout << "\nCourse: " << temp->course;

                    temp = temp->next;
                }
                break;

            case 3:
                cout << "Enter Roll Number: ";
                cin >> roll;

                temp = head;

                while(temp != NULL)
                {
                    if(temp->roll == roll)
                    {
                        cout << "Student Found: " << temp->name;
                        break;
                    }
                    temp = temp->next;
                }

                if(temp == NULL)
                    cout << "Student Not Found!";
                break;

            case 4:
                cout << "Enter Roll Number: ";
                cin >> roll;

                if(head != NULL && head->roll == roll)
                {
                    temp = head;
                    head = head->next;
                    delete temp;
                }
                else
                {
                    temp = head;

                    while(temp != NULL && temp->next != NULL)
                    {
                        if(temp->next->roll == roll)
                        {
                            Student *del = temp->next;
                            temp->next = del->next;
                            delete del;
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
