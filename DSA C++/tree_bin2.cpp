#include <iostream>
#include <queue>
using namespace std;
class binary_tree
{
public:
    int data;
    binary_tree *left, *right;
    binary_tree() {};
    binary_tree(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
    }
    void create(binary_tree *root)
    {
        queue<binary_tree *> node;
        node.push(root);
        while (!node.empty())
        {
            int left, right;
            binary_tree *temp = node.front();
            node.pop();
            cout << "\nENTER LEFT CHILD OF " << temp->data << "=";
            cin >> left;
            if (left != -1)
            {
                temp->left = new binary_tree(left);
                node.push(temp->left);
            }
            cout << "\nENTER RIGHT CHILD OF " << temp->data << "=";
            cin >> right;
            if (right != -1)
            {
                temp->right = new binary_tree(right);
                node.push(temp->right);
            }
        }
    }
    void preorder(binary_tree *root)
    {
        if (root == NULL)
        {
            return;
        }
        cout << " " << root->data;
        preorder(root->left);
        preorder(root->right);
    }
    void inorder(binary_tree *root)
    {
        if (root == NULL)
        {
            return;
        }
        inorder(root->left);
        cout << " " << root->data;
        inorder(root->right);
    }
    void postorder(binary_tree *root)
    {
        if (root == NULL)
        {
            return;
        }
        postorder(root->left);
        postorder(root->right);
        cout << " " << root->data;
    }
};
int main()
{
    int data;
    cout << "\nENTER VALUE OF ROOT NODE =";
    cin >> data;
    binary_tree obj, *root = new binary_tree(data);
    obj.create(root);
    cout << "\n";
    obj.preorder(root);
    cout << "\n";
    obj.inorder(root);
    cout << "\n";
    obj.postorder(root);
    delete root;
    return 0;
}