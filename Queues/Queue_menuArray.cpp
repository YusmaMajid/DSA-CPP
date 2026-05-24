#include<iostream>
using namespace std;
const int SIZE = 7;
int queue[SIZE];
int front = -1;
int rear = -1;
void enqueue(int value)
{
    if(rear == SIZE-1)
    {
        cout<<"queue Overflow!!!"<<endl;
    }
    else
    {
        if(front == -1)
        {
            front = 0;
        }
        rear++;
        queue[rear] = value;
        cout<<"inserted : "<<value<<endl;
    }
}
void dequeue()
{
    if(front == -1 || front>rear)
    {
        cout<<"queue underflow!!!"<<endl;
    }
    else
    {
        cout<<"deleted : "<<queue[front]<<endl;
        front++;
    }
}
void peek()
{
    if(front == -1 || front>rear)
    {
        cout<<"queue is empty!";
    }
    else
    {
        cout<<"peek of queue : "<<queue[front]<<endl;
    }
}
bool isEmpty()
{
    return(front == -1 || front>rear);
}
bool isFull()
{
    return (rear == SIZE-1);
}
bool circular()
{
    return((rear+1)%SIZE == front);
}
void display()
{
    cout<<"\nQueue : ";
    for(int i = front ; i<=rear ; i++)
    {
        cout<<queue[i]<<"  ";
    }
    cout<<endl;
}
int main()
{
    int val;
    int choice;
    do
    {
        cout<<"\n---QUEUE---"<<endl;
        cout<<"\n1. Enqueue\n2. Dequeue\n3. peek\n4. isEmpty\n5. isFull\n6. display\n7. exit"<<endl;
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
                if(true)
                {
                    cout<<"Queue is Empty";
                }
                else
                {
                    cout<<"Queue is not Empty";
                }
                break;
            }
            case 5:
            {
                if(true)
                {
                    cout<<"Queue is Full";
                }
                else
                {
                    cout<<"Queue is not Full";
                }
                break;
            }
           
            case 6:
            {
                display();
                break;
            }
            case 7:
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
    while(choice != 7);
}