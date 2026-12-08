#include <iostream>
using namespace std;

int main()
{
    string normal[50], urgent[50], history[50];
    int front = 0, rear = -1;
    int top = -1, htop = -1;
    int choice, priority;
    string name;

    do
    {
        cout << "\n1. Add Normal Call";
        cout << "\n2. Add Urgent Call";
        cout << "\n3. Serve Call";
        cout << "\n4. Show History";
        cout << "\n5. IVR Menu";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter customer name: ";
                cin >> name;
                rear++;
                normal[rear] = name;
                cout << "Call added to Queue!";
                break;

            case 2:
                cout << "Enter customer name: ";
                cin >> name;
                cout << "Enter priority (1 to 10): ";
                cin >> priority;

                urgent[++top] = name;
                cout << "Urgent call added!";
                break;

            case 3:
                if(top != -1)
                {
                    cout << "Serving urgent call: " << urgent[top];
                    history[++htop] = urgent[top];
                    top--;
                }
                else if(front <= rear)
                {
                    cout << "Serving normal call: " << normal[front];
                    history[++htop] = normal[front];
                    front++;
                }
                else
                    cout << "No calls available!";
                break;

            case 4:
                cout << "\nCall History:\n";
                for(int i = htop; i >= 0; i--)
                    cout << history[i] << endl;
                break;

            case 5:
                cout << "\nWelcome to Customer Support";
                cout << "\n1. Billing";
                cout << "\n2. Technical Support";
                cout << "\n3. Account Details";
                cout << "\nSelect an option: ";
                cin >> priority;

                cout << "Thank you for contacting us!";
                break;
        }

    } while(choice != 0);

    return 0;
}
