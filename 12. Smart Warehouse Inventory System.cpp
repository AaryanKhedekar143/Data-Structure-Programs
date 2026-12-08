#include <iostream>
using namespace std;

struct Node
{
    int id;
    string name;
    Node *left, *right;
};

Node* insert(Node *root, int id, string name)
{
    if(root == NULL)
    {
        Node *n = new Node;

        n->id = id;
        n->name = name;
        n->left = NULL;
        n->right = NULL;

        return n;
    }

    if(id < root->id)
        root->left = insert(root->left, id, name);
    else if(id > root->id)
        root->right = insert(root->right, id, name);

    return root;
}

void inorder(Node *root)
{
    if(root != NULL)
    {
        inorder(root->left);

        cout << "\nProduct ID: " << root->id;
        cout << "\nProduct Name: " << root->name;

        inorder(root->right);
    }
}

int main()
{
    Node *root = NULL;
    int choice, id;
    string name;

    do
    {
        cout << "\n1. Add Product";
        cout << "\n2. Display Inventory";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter Product ID: ";
                cin >> id;

                cout << "Enter Product Name: ";
                cin >> name;

                root = insert(root, id, name);
                break;

            case 2:
                inorder(root);
                break;
        }

    } while(choice != 0);

    return 0;
}
