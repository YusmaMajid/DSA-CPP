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
    cout<<endl;
}
void insertAtBeginning(Node *&head , int value)
{
    Node *newNode = new Node();
    newNode->data = value;
    newNode->address = head;
    head = newNode;
}
int main()
{
    Node *head = new Node();
    head->data = 11;
    Node *n2 = new Node();
    n2->data = 22;
    Node *n3 = new Node();
    n3->data =33;
    Node *n4 = new Node();
    n4->data = 44;
    Node *n5 = new Node();
    n5->data = 55;

    head->address = n2;
    n2->address = n3;
    n3->address = n4;
    n4->address = n5;
    n5->address = NULL;
cout<<"\n original linked list : ";
    display(head);

insertAtBeginning(head,88);
cout<<"\n inserted linked list : ";
display(head);
}