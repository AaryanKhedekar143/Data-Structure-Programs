#include <iostream>
using namespace std;

struct Candidate
{
    int id, score;
    string name;
    Candidate *left, *right;
};

Candidate* insert(Candidate *root, int id, string name, int score)
{
    if(root == NULL)
    {
        Candidate *n = new Candidate;

        n->id = id;
        n->name = name;
        n->score = score;
        n->left = NULL;
        n->right = NULL;

        return n;
    }

    if(id < root->id)
        root->left = insert(root->left, id, name, score);
    else if(id > root->id)
        root->right = insert(root->right, id, name, score);

    return root;
}

void display(Candidate *root)
{
    if(root != NULL)
    {
        display(root->left);

        cout << "\nID: " << root->id;
        cout << "\nName: " << root->name;
        cout << "\nScore: " << root->score;

        display(root->right);
    }
}

void search(Candidate *root, int id)
{
    if(root == NULL)
    {
        cout << "Candidate Not Found!";
        return;
    }

    if(root->id == id)
        cout << "Candidate Found: " << root->name;
    else if(id < root->id)
        search(root->left, id);
    else
        search(root->right, id);
}

int main()
{
    Candidate *root = NULL;
    int choice, id, score;
    string name;

    do
    {
        cout << "\n1. Add Candidate";
        cout << "\n2. Display Candidates";
        cout << "\n3. Search Candidate";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter ID: ";
                cin >> id;

                cout << "Enter Name: ";
                cin >> name;

                cout << "Enter Score: ";
                cin >> score;

                root = insert(root, id, name, score);
                break;

            case 2:
                display(root);
                break;

            case 3:
                cout << "Enter Candidate ID: ";
                cin >> id;

                search(root, id);
                break;
        }

    } while(choice != 0);

    return 0;
}
