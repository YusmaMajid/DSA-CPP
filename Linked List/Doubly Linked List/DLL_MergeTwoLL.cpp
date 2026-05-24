#include<iostream>
using namespace std;
struct Node
{
   int data;
   Node *previous_address;
   Node *next_address;
};
void display(Node *head1)
{
    Node *ptr1 = head1;
    while(ptr1 != NULL)
    {
        cout<<ptr1->data<<" ";
        ptr1=ptr1->next_address;
    }
}
void display2(Node *head2)
{
    Node *ptr2 = head2;
    while(ptr2 != NULL)
    {
        cout<<ptr2->data<<" ";
        ptr2=ptr2->next_address;
    }
}
void merge(Node *head1,Node *head2)
{
    if(head1 == NULL)
    {
        Node *temp1 = head2;
        while(temp1 != NULL)
        {
            cout<<temp1->data<<"  ";
            temp1 = temp1->next_address;
        }
        return;
    }
   if(head2 == NULL)
   {
    Node *temp2  = head1;
    while(temp2 != NULL)
        {
            cout<<temp2->data<<"  ";
            temp2 = temp2->next_address;
        }
        return;
   }
   Node *temp1 = head1;
   Node *temp2 = head2;
   temp1 = head1;
   while(temp1->next_address != NULL)
   {
      cout<<temp1->data<<"  ";
      temp1=temp1->next_address;
   }
   cout<<temp1->data<<"  ";
   temp1->next_address = head2;
   head2->previous_address = temp1;
   while(temp2 != NULL)
   {
      cout<<temp2->data<<"  ";
      temp2=temp2->next_address;
   }
}
int main()
{
    Node *head1 = new Node();
    head1->data = 2;
    Node *n2 = new Node();
    n2->data = 4;
    Node *n3 = new Node();
    n3->data = 6;
    
    Node *head2 = new Node();
    head2->data = 8;
    Node *n4 = new Node ();
    n4->data = 10;
    Node *n5 = new Node();
    n5->data = 12;

    head1->previous_address = NULL;
    head1->next_address = n2;
    n2->previous_address = head1;
    n2->next_address = n3;
    n3->previous_address = n2;
    n3->next_address = NULL;

    head2->previous_address = NULL;
    head2->next_address = n4;
    n4->previous_address = head2;
    n4->next_address = n5;
    n5->previous_address = n4;
    n5->next_address = NULL;

    cout<<"\n1st linked list : ";
    display(head1);
    cout<<"\n2nd linked list : ";
    display2(head2);
    cout<<"\nMerged list : ";
    merge(head1,head2);



}