#include <iostream>
using namespace std;

struct Product
{
    int id, quantity;
    string name;
    float price;
    Product *next;
};

int main()
{
    Product *head = NULL, *temp, *newNode;
    int choice, id;

    do
    {
        cout << "\n1. Add Product";
        cout << "\n2. Display Products";
        cout << "\n3. Search Product";
        cout << "\n4. Delete Product";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                newNode = new Product;

                cout << "Enter ID: ";
                cin >> newNode->id;

                cout << "Enter Name: ";
                cin >> newNode->name;

                cout << "Enter Price: ";
                cin >> newNode->price;

                cout << "Enter Quantity: ";
                cin >> newNode->quantity;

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
                    cout << "\nID: " << temp->id;
                    cout << "\nName: " << temp->name;
                    cout << "\nPrice: " << temp->price;
                    cout << "\nQuantity: " << temp->quantity;

                    temp = temp->next;
                }
                break;

            case 3:
                cout << "Enter Product ID: ";
                cin >> id;

                temp = head;

                while(temp != NULL)
                {
                    if(temp->id == id)
                    {
                        cout << "Product Found: " << temp->name;
                        break;
                    }
                    temp = temp->next;
                }

                if(temp == NULL)
                    cout << "Product Not Found!";
                break;

            case 4:
                cout << "Enter Product ID: ";
                cin >> id;

                if(head != NULL && head->id == id)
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
                        if(temp->next->id == id)
                        {
                            Product *del = temp->next;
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
