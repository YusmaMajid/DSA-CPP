#include<iostream>
using namespace std;
const int SIZE = 6;
int stack[SIZE];
int top =-1 ;
void push(int value)
{
    if(top == SIZE-1)
    {
        cout<<"stack overflow!!!";
    }
    else
    {
        top++;
        stack[top] = value;
        cout<<"inserted : "<<stack[top];
    }
}
void pop()
{
    if(top == -1)
    {
        cout<<"stack underflow!!!";
    }
    else
    {
        cout<<"deleted : "<<stack[top];
        top--;
    }
}
void peek()
{
    if(top == -1)
    {
        cout<<"stack is empty"<<endl;
    }
    else
    {
        cout<<"Top value : "<<stack[top]<<endl;
    }
}
bool isEmpty()
{
    return (top == -1);
}
bool isFull()
{
    return (top == SIZE-1);
}
void display()
{
    cout<<"\nstack : ";
    for(int i=top ; i>=0 ; i--)
    {
        cout<<stack[i]<<"  ";
    }
}
int main()
{
    int choice;
    int val;
    do
    {cout<<"\nStart!"<<endl;
    cout<<"1. push\n2. pop\n3. peek\n4. isEmpty\n5. isFull\n6. display\n7. exit"<<endl;
    cout<<"enter your choice : ";
    cin>>choice;
        switch(choice)
        {
            case 1:
            {
                cout<<"enter the value to insert : ";
                cin>>val;
                push(val);
                break;
            }
            case 2:
            {
                pop();
                break;
            }
            case 3:
            {
                peek();
                break;
            }
             case 4:
                if(isEmpty() == true)
                    cout<<"Stack is empty"<<endl;
                else
                    cout<<"Stack is not empty"<<endl;
                break;
            case 5:
            {
                if(isFull() == true)
                cout<<"stack is full"<<endl;
            else
              cout<<"stack is not full"<<endl;
              break;
            }
            case 6:
            {
                display();
                break;
            }
            case  7:
            {
                cout<<"\nprogram terminated!";
                break;
            }
            default: 
            {
                cout<<"invalid choice"<<endl;
                cout<<"try again";
                break;
            }
        }
    }
    while(choice != 7);
}
