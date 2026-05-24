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
        cout<<head->data<<"  ";
        head = head->address;
    }
}
void deleteFromMiddle(Node *&head ,int value)
{
   Node *temp = head;
   while(temp->address->data != value)
   {
      temp = temp->address;
   }
   Node * deletedNode = temp->address;
   temp->address = deletedNode->address;
   delete deletedNode; 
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
     
     head->address = n2;
     n2->address = n3;
     n3->address = n4;
     n4->address = NULL;

     cout<<"\noriginal linked list : ";
     display(head);

     cout<<"\ndeleted linked list : ";
     deleteFromMiddle(head,20);
     display(head);
}