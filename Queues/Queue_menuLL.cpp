#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *next_Address;
};
Node *front = NULL;
Node *rear = NULL;
bool isEmpty()
{
    return (front == NULL);
}
void enqueue(int value)
{
    Node *newnode = new Node();
    newnode->data = value;
    newnode->next_Address = NULL; 
    if(isEmpty())
    {
       front=rear=newnode;
    }
    else
    {
        rear->next_Address = newnode;
        rear = newnode;
    }
}
void dequeue()
{
      if(isEmpty())
      {
        cout<<"queue underflow";
      }
      Node *deletenode = front;
      cout<<"deleted element : "<<deletenode->data<<endl;
      delete deletenode;  
      front = front->next_Address;
}
void peek()
{
    if(isEmpty())
    {
        cout<<"queue is empty";
    }
    else
    {
        cout<<"peek : "<<front->data<<endl;
    }
}
void display()
{
   if(isEmpty())
    {
        cout<<"queue is empty";
    }
    else
    {
        cout<<"Queue :  ";
        Node *temp = front;
        while(temp != NULL)
        {
            cout<<temp->data<<"  ";
            temp = temp->next_Address;
        }
    }

}
int main()
{
     int val;
    int choice;
    do
    {
        cout<<"\n---QUEUE---"<<endl;
        cout<<"\n1. Enqueue\n2. Dequeue\n3. peek\n4. isEmpty\n5. display\n6. exit"<<endl;
        cout<<"enter your choice : ";
        cin>>choice;
        switch(choice)
        {
            case 1:
            {
                cout<<"enter the value to insert : ";
                cin>>val;
                enqueue(val);
                break;
            }
            case 2:
            {
                dequeue();
                break;
            }
            case 3:
            {
                peek();
                break;
            }
            
            case 4:
            {
                display();
                break;
            }
            case 5:
            {
                cout<<"\n------------- PROGRAM TERMINATED --------------";
                break;
            } 
            default : 
            {
                cout<<"incorrect choice, Try again "<<endl;
                break;
            }
        }
    }
    while(choice != 5);
}