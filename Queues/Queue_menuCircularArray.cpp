#include<iostream>
using namespace std;
const int SIZE = 5;
int queue[SIZE];
int front = -1;
int rear = -1;
bool isEmpty()
{
    return (front == -1);
}
bool isFull()
{
    return((rear+1)%SIZE == front);
}
void enqueue(int value)
{
    if(isFull())
    {
        cout<<"queue overflow"<<endl;
        return;
    }

    if(isEmpty())
        front = rear = 0;
    else
        rear = (rear+1)%SIZE;

    queue[rear] = value;
    cout<<"inserted value : "<<value<<endl;
}

void dequeue()
{
    if(isEmpty())
    {
        cout<<"queue underflow"<<endl;
        return;
    }

    cout<<"deleted element : "<<queue[front]<<endl;

    if(front == rear)
        front = rear = -1;
    else
        front = (front+1)%SIZE;
}

void peek()
{
    if(isEmpty())
        cout<<"queue is empty, so no peek!"<<endl;
    else
        cout<<"peek of queue : "<<queue[front]<<endl;
}

void display()
{
    if(isEmpty())
    {
        cout<<"queue is empty"<<endl;
        return;
    }

    cout<<"\nQueue : ";
    int i = front;

    while(true)
    {
        cout<<queue[i]<<"  ";
        if(i == rear)
            break;
        i = (i+1)%SIZE;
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
                if(isEmpty)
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
                if(isFull)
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