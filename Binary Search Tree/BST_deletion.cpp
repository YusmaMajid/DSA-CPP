#include<iostream>
using namespace std;
struct Node{
  int data;
  Node *left;
  Node *right;
};
void display(Node *root)
{
    if(root == NULL)
    {
        return;
    }
    display(root->left);
    cout<<root->data<<"  ";
    display(root->right);
}
Node *insert(Node *root,int data)
{
    if(root == NULL)
    {
        return new Node {data,NULL,NULL};
    }
    if(data<root->data)
    {
        root->left = insert(root->left,data);
    }
    else
    {
        root->right = insert(root->right,data);
    }
    return root;
}
Node  *FindMin(Node *root)
{
    if(root->left != NULL)
    {
        root = root->left;
    }
    return root;
    
}
Node *deleteNode (Node *root , int target)
{
    if(root == NULL)
    {
        return NULL;
    }
    if(target<root->data)
    {
        root->left = deleteNode(root->left,target);
    }
    else if(target>root->data)
    {
        root->right = deleteNode(root->right,target);
    }
    else
    {
        if(root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }
        else if(root->left == NULL)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }
        else
        {
            Node *temp = FindMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right,temp->data);
        }
    }
    return root;
}
int main()
{
    Node *root = NULL;
    int n,target;
    cout<<"enter the number of Nodes in BST : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cout<<"enter the value : ";
        cin>>arr[i];
        root = insert(root,arr[i]);
    }
    cout<<"\nOriginal BST : ";
    display(root);

    cout<<"\nenter the value you want to delete : ";
    cin>>target;
    root = deleteNode(root,target);
    cout<<"\nAfter deletion : ";
    display(root);


}