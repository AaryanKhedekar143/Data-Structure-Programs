#include <iostream>
using namespace std;

struct Node
{
    string name;
    Node *left, *right;
};

Node* createNode(string name)
{
    Node *newNode = new Node;

    newNode->name = name;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

Node* insert(Node *root, string name)
{
    if(root == NULL)
        return createNode(name);

    if(name < root->name)
        root->left = insert(root->left, name);
    else if(name > root->name)
        root->right = insert(root->right, name);

    return root;
}

void inorder(Node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        cout << root->name << " ";
        inorder(root->right);
    }
}

void preorder(Node *root)
{
    if(root != NULL)
    {
        cout << root->name << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(Node *root)
{
    if(root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        cout << root->name << " ";
    }
}

int main()
{
    Node *root = NULL;
    string name;
    int choice;

    do
    {
        cout << "\n1. Add File";
        cout << "\n2. Inorder Traversal";
        cout << "\n3. Preorder Traversal";
        cout << "\n4. Postorder Traversal";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter File Name: ";
                cin >> name;

                root = insert(root, name);
                break;

            case 2:
                cout << "Inorder: ";
                inorder(root);
                break;

            case 3:
                cout << "Preorder: ";
                preorder(root);
                break;

            case 4:
                cout << "Postorder: ";
                postorder(root);
                break;
        }

    } while(choice != 0);

    return 0;
}
