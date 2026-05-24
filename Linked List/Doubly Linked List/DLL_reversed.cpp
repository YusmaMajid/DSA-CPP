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
void reverse(Node *n4)
{
    Node *ptr = n4;
    while(ptr != NULL)
    {
        cout<<ptr->data<<"  ";
        ptr = ptr->previous_address;
    }
}
int main()
{
 Node *head =  new Node();
 head->data = 5;
 Node *n2 = new Node();
 n2->data = 10;
 Node *n3 =  new Node();
 n3->data = 15;
 Node *n4 = new Node();
 n4->data = 20;
 
 head->previous_address = NULL;
 head->next_address = n2;
 n2->previous_address = head;
 n2->next_address = n3;
 n3->previous_address = n2;
 n3->next_address = n4;
 n4->previous_address = n3;
 n4->next_address = NULL;

cout<<"\noriginal doubly linked list : ";
display(head);
cout<<"\nreverse doubly linked list : ";
reverse(n4);





































}