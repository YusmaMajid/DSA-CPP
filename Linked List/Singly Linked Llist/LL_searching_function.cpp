#include<iostream>
using namespace std;
struct Node{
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
void searching(Node *head,int value)
{
    Node *check = head;
    while(check->address != NULL)
    {
        if(check->data == value)
        {
            cout<<"FOUND";
            break;
        }
        check = check->address;
    }
    cout<<"NOT FOUND";
}
int main()
{
    Node *head = new Node();
    head->data = 10; 
     Node *second = new Node();
    second->data = 20; 
     Node *third = new Node();
    third->data = 30; 
     Node *fourth = new Node();
    fourth->data = 40;
    
    head->address = second;
    second->address = third;
    third->address = fourth;
    fourth->address = NULL;
    cout<<"\nlinked list : ";
    display(head);

    int search_value;
    cout<<"\nenter the value to search : ";
    cin>>search_value;
    searching(head,search_value);
   
}