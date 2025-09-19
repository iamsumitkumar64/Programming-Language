#include <iostream>
#include <queue>
using namespace std;
class tree
{
public:
    int data;
    tree *left, *right;
    tree() {}
    tree(int val)
    {
        data = val;
        left = NULL;
        right = NULL;
    }
    tree *create(tree *root)
    {
        int left,right;
        queue<tree *> node;
        node.push(root);
        while (!node.empty())
        {
            tree *temp = node.front();
            node.pop();
            cout << "\n-->>Enter value of " << temp->data << " = ";
            cin >> left;
            if (left != -1)
            {
                temp->left = new tree(left);
                node.push(temp->left);
            }
            cout << "\n-->>Enter value of " << temp->data << " = ";
            cin >> right;
            if (right != -1)
            {
                temp->right = new tree(right);
                node.push(temp->right);
            }
        }
        return root;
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
    int x;
    cout << "\nENTER ROOT NODE =";
    cin >> x;
    tree obj, *root = new tree(x);
    obj.create(root);
    cout << "\nPREORDER =";
    obj.preorder(root);
    cout << "\nINORDER =";
    obj.inorder(root);
    cout << "\nPOSTORDER =";
    obj.postorder(root);
}