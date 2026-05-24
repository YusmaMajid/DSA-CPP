#include<iostream>
using namespace std;
struct Node
{
   int data;
   Node *address;
};
void display(Node *head)
{
   Node *temp = head;
   while(temp->address != NULL)
   {
      cout<<temp->data<<"  ";
      temp = temp->address;
   }
}
void deleteFromEnd(Node *&head)
{
    Node *temp = head;
    while(temp->address->address != NULL)
    {
        temp = temp->address;
    }
    Node *deleteNode = temp->address;
    temp->address = NULL;
    delete deleteNode;
}
int main()
{
   Node *head = new Node();
   head->data = 11;
   
   Node *second = new Node();
   second->data = 12;

   Node *third = new Node();
   third->data = 13;
   
   Node *last = new Node();
   last->data = 14;

   head->address = second;
   second->address = third;
   third->address = last;
   last->address = NULL;

   cout<<"\noriginal linked list : ";
   display(head);

   cout<<"\ndeleted linked list : ";
   deleteFromEnd(head);
   display(head);


}