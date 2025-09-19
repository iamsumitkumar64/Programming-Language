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
    int value, first, second;
    cout << "\nENTER ROOT NODE =";
    cin >> value;
    queue<Node *> q;
    Node root = new Node(value);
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