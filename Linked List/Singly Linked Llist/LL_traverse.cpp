#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *address;
};
void traverse(Node *head)
{
    Node *temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<endl;
        temp = temp->address;
    }
}
int main()
{
    Node *head = new Node();
    head -> data = 11;

    Node *second = new Node();
    second -> data = 22;

    Node *third = new Node();
    third -> data = 33;

    Node *fourth = new Node();
    fourth -> data = 44;

    head->address=second;
    second->address=third;
    third->address=fourth;
    fourth->address=NULL;

    traverse(head);

}