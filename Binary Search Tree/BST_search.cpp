#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *right;
    Node *left;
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
bool search(Node *root,int target)
{
    if(root == NULL)
    {
        return false;
    }
    if(target == root->data)
    {
        return true;
    }
    if(target < root->data)
    {
        return search(root->left,target);
    }
    else
    {
        return search(root->right,target);
    }
}
int main()
{
    Node *root = NULL;
    int n,values;
    cout<<"enter the number of nodes : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cout<<"enter the values : ";
        cin>>arr[i];
        root = insert(root,arr[i]);
    }
    cout<<"\nBST Nodes : ";
    display(root);
    int target;
    cout<<"enter the value to search : ";
    cin>>target;
    if(search(root,target))
    {
        cout<<"\nfound";
    }
    else
    {
        cout<<"\nNot found";
    }

}