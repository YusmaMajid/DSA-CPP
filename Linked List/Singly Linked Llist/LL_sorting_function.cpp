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
void sorting(Node *head)
{
    Node *i;
    Node *j;
    int sort_variable;
    for(i = head; i != NULL ; i=i->address)
    {
        for(j = i->address ; j != NULL ; j=j->address)
        {
            if(i->data > j->data)
            {
                sort_variable = i->data;
                i->data=j->data;
                j->data=sort_variable;
            }
        }
    }
}
int main()
{
    Node *head = new Node();
    head->data =  34; 

    Node *n2 = new Node();
    n2->data =  12; 

    Node *n3 = new Node();
    n3->data =  78; 

    Node *n4 = new Node();
    n4->data =  1; 

    Node *n5 = new Node();
    n5->data =  -3; 

    Node *n6 = new Node();
    n6->data =  10; 

    Node *n7 = new Node();
    n7->data =  99;
    
    
    head->address = n2;
     n2->address = n3;
     n3->address = n4;
     n4->address = n5;
     n5->address = n6;
     n6->address = n7;
     n7->address = NULL;

     cout<<"\nUnsorted linked list : ";
     display(head);

     cout<<"\nSorted linked list : ";
     sorting(head);
     display(head);
}