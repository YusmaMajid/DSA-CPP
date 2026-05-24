#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *address;
};
void display(Node *head)
{
    while(head != NULL)
    {
        cout<<head->data<<" ";
        head = head->address;
    }
}
void insertInMiddle(Node *head,int key,int value)
{
    Node *temp = head;
    while(temp->address != NULL && temp->data != key)
    {
        temp = temp->address;
    }
    if(temp==NULL)
    {
        cout<<"\nNot found";
    }
    Node *newNode = new Node();
    newNode->data = value;
    newNode->address = temp->address;
    temp->address = newNode;

}
int main()
{
    Node *head = new Node();
    head->data = 10; 
     Node *n2 = new Node();
    n2->data = 20; 
     Node *n3 = new Node();
    n3->data = 30; 
     Node *n4 = new Node();
    n4->data = 40; 
     Node *n5 = new Node();
    n5->data = 50; 

    head->address = n2;
    n2->address = n3;
    n3->address = n4;
    n4->address = n5;
    n5->address = NULL;

    cout<<"\noriginal linked list : ";
    display(head);

    cout<<"\ninserted linked list : ";
    insertInMiddle(head,10,37);
    display(head);
}