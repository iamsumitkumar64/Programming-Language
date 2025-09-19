#include <iostream>
#include <queue>//DEPTH FIRST LEVEL
using namespace std;
class tree
{
public:
    int value;
    tree *left, *right;
    tree() {}
    tree(int temp)
    {
        value = temp;
        left = NULL;
        right = NULL;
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
        cout << "\nENTER LEFT NODE OF " << x << "=";
        temp->left = binary();
        cout << "\nENTER RIGHT NODE OF " << x << "=";
        temp->right = binary();
        return temp;
    }
    void inorder(tree *root)
    {
        if (root == NULL)
        {
            return;
        }
        inorder(root->left);
        cout << " " << root->value;
        inorder(root->right);
    }
    void preorder(tree *root)
    {
        if (root == NULL)
        {
            return;
        }
        cout << " " << root->value;
        preorder(root->left);
        preorder(root->right);
    }
    void postorder(tree *root)
    {
        if (root == NULL)
        {
            return;
        }
        postorder(root->left);
        postorder(root->right);
        cout << " " << root->value;
    }
};
int main()
{
    tree obj;
    tree *root = new tree;
    cout << "\nENTER ROOT NODE =";
    root = obj.binary();
    cout << "\n==>> InOrder Traversing";
    obj.inorder(root);
    cout << "\n==>> PreOrder Traversing";
    obj.preorder(root);
    cout << "\n==>> PostOrder Traversing";
    obj.postorder(root);
    return 0;
}