#include<iostream>
using namespace std;
struct Node
{
   int data;
   Node *previous_address;
   Node *next_address;
};
void display(Node *head)
{
    Node *temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<"  ";
        temp=temp->next_address;
    }
}
void insertInEnd(Node *head,int value)
{
    Node *ptr = head;
    while(ptr->next_address != NULL)
    {
        ptr= ptr->next_address;
    }
    Node *NewNode = new Node();
    NewNode->data =  value;
    NewNode->next_address=ptr->next_address;
    ptr->next_address=NewNode;
    NewNode->previous_address=ptr;
}
int main()
{
    Node *head = new Node();
    head->data = 11;
    Node *n2 = new Node();
    n2->data = 12;
    Node *n3 = new Node();
    n3->data = 13;

    head->previous_address=NULL;
    head->next_address = n2;
    n2->previous_address=head;
    n2->next_address=n3;
    n3->previous_address=n2;
    n3->next_address=NULL;

    cout<<"\noriginal linked list :  ";
    display(head);
    int val;
    cout<<"\nenter the value to insert : ";
    cin>>val;
    cout<<"\ninserted linked list :  ";
    insertInEnd(head,val);
    display(head);

}