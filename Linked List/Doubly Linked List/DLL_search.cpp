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
        cout<<ptr->data<<"  ";
        ptr=ptr->next_address;
    }
}
void count_nodes(Node *head)
{
    Node *i = head;
    int count = 0;
    while (i != NULL)
    {
        count=count+1;
        i=i->next_address;
    }
    cout<<"\nNo of Nodes In DLL: "<<count<<endl;
}
void searchInDll(Node *head,int value)
{
    bool search_value=false;
    Node *temp=head;
    while(temp!=NULL)
    {
        if(temp->data == value)
        {
            search_value=true;
            break;
        }
        temp=temp->next_address;
    }
    if(search_value==true)
    {
        cout<<value<<" was Found";
    }
    else
    {
        cout<<value<<" was not found";
    }
}
int main()
{
    Node *head = new Node();
    head->data = 1;
    Node *n2 = new Node();
    n2->data = 2;
    Node *n3 = new Node();
    n3->data = 3;
    Node *n4 = new Node();
    n4->data = 4;
    Node *n5 = new Node();
    n5->data = 5;
    

    head->previous_address=NULL;
    head->next_address=n2;
    n2->previous_address=head;
    n2->next_address=n3;
    n3->previous_address=n2;
    n3->next_address=n4;
    n4->previous_address=n3;
    n4->next_address=n5;
    n5->previous_address=n4;
    n5->next_address=NULL;


    cout<<"\nlinked list : ";
    display(head);
    int val;
    cout<<"\nenter the value to search : ";
    cin>>val;
    searchInDll(head,val);
    count_nodes(head);
}