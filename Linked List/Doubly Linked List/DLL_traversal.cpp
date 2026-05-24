#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *previous_address;
    Node *next_address;
};
void forward_traversal(Node *head)
{
    Node *temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<"  ";
        temp = temp->next_address;
    }
}
void backward_traversal(Node *n5)
{
    Node *temp1 = n5;
    while(temp1 != NULL)
    {
          cout<<temp1->data<<"  ";
          temp1 = temp1->previous_address;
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
    n4->next_address = n5;

    n5->previous_address = n4;
    n5->next_address = NULL;
     
 cout<<"\nforward traversal : ";
 forward_traversal(head);
cout<<"\nbackward traversal : ";
backward_traversal(n5);
}