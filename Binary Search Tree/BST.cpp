#include<iostream>
using namespace std;
struct Node 
{
   int data;
   Node *right;
   Node *left;
};
void traverse(Node *root)
{
    if(root == NULL)
    {
        return;
    }
    traverse(root->left);
    cout<<root->data<<"  ";
    traverse(root->right);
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
Node *findmin(Node *root)
{
    while(root->left !=NULL)
    {
        root = root->left;
    }
    return root;
}
Node *deleteNode(Node *root,int val)
{
    if(root == NULL)
    {
        return NULL;
    }
    if(val < root->data)
    {
        root->left = deleteNode(root->left,val); 
    }
    else if (val > root->data)
    {
        root->right = deleteNode(root->right,val);
    }
    else
    {
        if(root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }
        else if (root->left == NULL)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right == NULL)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }
        else
        {
            Node * temp = findmin(root->right);
            root->data = temp->data;
             root->right = deleteNode(root->right, temp->data);
        }
    }
 return root;  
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
    if(target<root->data)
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
    int n,target,val;
    cout<<"enter the number of nodes : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cout<<"enter the value of Node : "<<i+1<<" : ";
        cin>>arr[i];
        root = insert(root,arr[i]);
    }
    cout<<"\nBST Nodes Traversed (In order) : ";
    traverse(root);
    cout<<"\nenter the value to delete : ";
    cin>>val;
    deleteNode(root,val);
    cout<<endl<<"After deletion : ";
traverse(root);
    cout<<"\nenter the value to search : ";
    cin>>target;
    if(search(root,target))
    {
        cout<<"value found";
    }
    else
    {
        cout<<"value not found!!!";
    }
}