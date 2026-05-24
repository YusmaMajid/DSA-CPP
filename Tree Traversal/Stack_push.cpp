#include<iostream>
using namespace std;
const int SIZE = 7;
int stack[SIZE];
int top = -1;
void push(int value)
{
    if(top == SIZE-1)
    {
        cout<<"\nStack Overflow";
        return;
    }
    else
    {
        top++;
    stack[top] = value;
    cout<<"inserted "<<value;
    }
}
void display()
{
    cout<<"\nstack : ";
    for (int i=top ; i>=0 ; i--)
    {
        cout<<stack[i]<<"  ";
    }
}
int main()
{
     int val;
    char choice;
    do
    {
    if(top == SIZE-1)
    {
        cout<<"\nStack is Full!!!";
        break;
    }
    else
    {
    cout<<"enter the value to insert in stack : ";
    cin>>val;
    push(val);
    cout<<"\nDo you want to insert again (Y/N): ";
    cin>>choice;
    }
    }
    while(choice == 'y' || choice == 'Y');
    display();
}