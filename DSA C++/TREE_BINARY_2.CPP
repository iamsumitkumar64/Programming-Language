#include <iostream>
#include <queue>//BREADTH-FIRST LEVEL OR LEVEL BY LEVEL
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
    void create(tree *root)
    {
        int left, right;
        queue<tree *> node;
        node.push(root);
        while (!node.empty())
        {
            tree *temp = node.front();
            node.pop();
            // left node
            cout << "\n-->>Enter value of " << temp->value << " = ";
            cin >> left;
            if (left != -1)
            {
                temp->left = new tree(left);
                node.push(temp->left);
            }
            // right node
            cout << "\n-->>Enter value of " << temp->value << " = ";
            cin >> right;
            if (right != -1)
            {
                temp->right = new tree(right);
                node.push(temp->right);
            }
        }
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
    int temp_value;
    cout << "\n-->>Enter root node = ";
    cin >> temp_value;
    tree t1, *root = new tree(temp_value);
    t1.create(root);
    cout << "\n==>> InOrder Traversing";
    t1.inorder(root);
    cout << "\n==>> PreOrder Traversing";
    t1.preorder(root);
    cout << "\n==>> PostOrder Traversing";
    t1.postorder(root);
    return 0;
}