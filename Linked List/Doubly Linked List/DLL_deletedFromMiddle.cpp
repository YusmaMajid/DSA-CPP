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
    Node* ptr = head;
    while(ptr != NULL)
    {
        cout<<ptr->data<<"  ";
        ptr = ptr->next_address;
    }
}
void deleteFromMiddle(Node *&head,int key)
{
    Node *temp = head;
    while(temp != NULL && temp->data != key)
    {
        temp=temp->next_address;
    }
     if(temp->next_address == NULL)
{    //end node
    temp->previous_address->next_address = NULL;
    delete temp;
}
else
{
    // Middle node
    temp->previous_address->next_address = temp->next_address;
    temp->next_address->previous_address = temp->previous_address;
    delete temp;
}
    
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

    head->previous_address = NULL;
    head->next_address = n2;
    n2->previous_address = head;
    n2->next_address = n3;
    n3->previous_address = n2;
    n3->next_address = n4;
    n4->previous_address = n3;
    n4->next_address =n5;
    n5->previous_address = n4;
    n5->next_address = NULL;

    cout<<"\noriginal Doubly linked list : ";
    display(head);
    int val;
    cout<<"\nenter the node to delete : ";
    cin>>val;
    cout<<"\ndeleted Doubly linked list : ";
    deleteFromMiddle(head,val);
    display(head);

}