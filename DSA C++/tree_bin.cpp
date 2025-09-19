#include <iostream>
#include <queue>
using namespace std;
class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
    }
};
int main()
{
    int data, first, second;
    cout << "\nENTER VALUE OF ROOT NODE =";
    cin >> data;
    queue<Node *> q;
    Node *root = new Node(data);
    q.push(root);
    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();
        cout << "\nENTER LEFT CHILD OF " << temp->data << "=";
        cin >> first;
        if (first != -1)
        {
            temp->left = new Node(first);
            q.push(temp->left);
        }
        cout << "\nENTER RIGHT CHILD OF " << temp->data << "=";
        cin >> second;
        if (second != -1)
        {
            temp->right = new Node(second);
            q.push(temp->right);
        }
    }
    return 0;
}