#include<iostream>
using namespace std;
const int SIZE = 9;
int stack[SIZE] = {11,22,33,44,55,66,77,88,99};
int top =SIZE-1;
void pop()
{
    if(top == -1)
    {
        cout<<"Stack is UnderFlow!!!";
    }
    else
    {
        cout<<"deleted value : "<<stack[top];
        top--;
    }
}
void display()
{
    cout<<"\nstack : ";
    for(int i=top;i>=0;i--)
    {
        cout<<stack[i]<<"  ";
    }
}
int main()
{
    pop();
    display();
}