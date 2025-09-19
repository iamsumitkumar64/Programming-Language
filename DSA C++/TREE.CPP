#include <iostream>
using namespace std;
class tree
{
public:
    int data;
    tree *left, *right;
    tree() {}
    tree(int value)
    {
        data = value;
        left = right = NULL;
    }
    tree *binary()
    {
        int x;
        cin >> x;
        if (x == -1)
        {
            return NULL;
        }
        tree *temp = new tree(x);
        cout << "\nENTER LEFT OF " << temp->data << "=";
        temp->left = binary();
        cout << "\nENTER RIGHT OF " << temp->data << "=";
        temp->right = binary();
        return temp;
    }
    void preorder(tree *root)
    {
        if (root == NULL)
        {
            return;
        }
        cout << " " << root->data;
        preorder(root->left);
        preorder(root->right);
    }
    void inorder(tree *root)
    {
        if (root == NULL)
        {
            return;
        }
        inorder(root->left);
        cout << " " << root->data;
        inorder(root->right);
    }
    void postorder(tree *root)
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
    tree obj;
    tree *root = new tree;
    cout << "\nENTER ROOT NODE =";
    root = obj.binary();
    cout << "\nPREORDER =";
    obj.preorder(root);
    cout << "\nINORDER =";
    obj.inorder(root);
    cout << "\nPOSTORDER =";
    obj.postorder(root);
    return 0;
}