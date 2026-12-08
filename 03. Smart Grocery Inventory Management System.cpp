#include <iostream>
using namespace std;

struct Product
{
    int id, quantity;
    string name;
    float price;
};

int main()
{
    Product p[50];
    int n = 0, choice, i, id;

    do
    {
        cout << "\n1. Add Product";
        cout << "\n2. Display Products";
        cout << "\n3. Search Product";
        cout << "\n4. Sort by Price";
        cout << "\n5. Sort by Quantity";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter Product ID: ";
                cin >> p[n].id;

                cout << "Enter Name: ";
                cin >> p[n].name;

                cout << "Enter Price: ";
                cin >> p[n].price;

                cout << "Enter Quantity: ";
                cin >> p[n].quantity;

                n++;
                break;

            case 2:
                for(i = 0; i < n; i++)
                {
                    cout << "\nID: " << p[i].id;
                    cout << "\nName: " << p[i].name;
                    cout << "\nPrice: " << p[i].price;
                    cout << "\nQuantity: " << p[i].quantity;
                    cout << "\n";
                }
                break;

            case 3:
                cout << "Enter Product ID: ";
                cin >> id;

                for(i = 0; i < n; i++)
                {
                    if(p[i].id == id)
                    {
                        cout << "Product Found!";
                        cout << "\nName: " << p[i].name;
                        cout << "\nPrice: " << p[i].price;
                        break;
                    }
                }

                if(i == n)
                    cout << "Product Not Found!";
                break;

            case 4:
                for(i = 0; i < n-1; i++)
                {
                    for(int j = 0; j < n-i-1; j++)
                    {
                        if(p[j].price > p[j+1].price)
                        {
                            Product temp = p[j];
                            p[j] = p[j+1];
                            p[j+1] = temp;
                        }
                    }
                }

                cout << "Products sorted by price!";
                break;

            case 5:
                for(i = 0; i < n-1; i++)
                {
                    for(int j = 0; j < n-i-1; j++)
                    {
                        if(p[j].quantity > p[j+1].quantity)
                        {
                            Product temp = p[j];
                            p[j] = p[j+1];
                            p[j+1] = temp;
                        }
                    }
                }

                cout << "Products sorted by quantity!";
                break;
        }

    } while(choice != 0);

    return 0;
}
