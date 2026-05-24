#include<iostream>
using namespace std;
struct Node
{
   int data;
   Node *left;
   Node *right;
};
Node *insert(Node *root,int data)
{
    if(root == NULL)
    {
        return new Node{data,NULL,NULL};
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
void display(Node *root)
{
    if(root == NULL)
    {
        return;
    }
    display(root->left);
    cout<<root->data<<" ";
    display(root->right);
}
int main()
{
    Node *root = NULL;
    int n,val;
    cout<<"enter the number of Nodes : ";
    cin>>n;
    for(int i=1 ; i<=n ; i++)
    {
        cout<<"enter the values : ";
        cin>>val;
         root = insert(root,val);
    }
    cout<<"\nBefore Insertion : ";
    display(root);

    cout<<"\ninsert a value in existing Binary tree : ";
    cin>>val;
    root = insert(root,val);
    cout<<"\nAfter Insertion : ";
    display(root);
}