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
    Node *ptr = head;
    while(ptr != NULL)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next_address;
    }
}

void merge(Node *head1,Node *head2)
{
    if(head1 == NULL)
    {
       display(head2);
       return;
    }
   if(head2 == NULL)
   {
        display(head1);
        return;
   }
   Node *temp = head1;
   while(temp->next_address != NULL)
   {
      temp=temp->next_address;
   }
   temp->next_address = head2;
   head2->previous_address = temp;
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
    display(head2);
    cout<<"\nMerged list : ";
    merge(head1,head2);
    display(head1);


}