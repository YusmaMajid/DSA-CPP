#include<iostream>
using namespace std;
struct Node
{
  int data;
  Node *left;
  Node *right;
};
void preorder_traversal(Node *root)
{
    if(root == NULL)
    {
        return;
    }
    cout<<root->data<<" ";
    preorder_traversal(root->left);
    preorder_traversal(root->right);
}
int main()
{
    Node *root = new Node{10,NULL,NULL};
     root->left = new Node{5,NULL,NULL};
     root->right = new Node{50,NULL,NULL};
     root->left->left = new Node{3,NULL,NULL};
     root->left->right = new Node{6,NULL,NULL};
     root->right->left = new Node{20,NULL,NULL};
     root->right->right = new Node{55,NULL,NULL};
     root->right->left->left = new Node{15,NULL,NULL};

    cout<<"preorder traversal : ";
    preorder_traversal(root);
}