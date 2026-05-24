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
void deleteFromEnd(Node *&head)
{
    Node *temp = head;
    while(temp->next_address != NULL)
    {
        temp=temp->next_address;
    }
    temp->previous_address->next_address = NULL;
    delete temp;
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

    cout<<"\ndeleted Doubly linked list : ";
    deleteFromEnd(head);
    display(head);

}