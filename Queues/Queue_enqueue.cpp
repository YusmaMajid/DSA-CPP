#include<iostream>
using namespace std;
const int SIZE = 6;
int queue[SIZE];
int front = -1;
int rear = -1;
void enqueue(int value)
{
    if(rear == SIZE-1)
    {
        cout<<"stack overflow!!!"<<endl;
    }
    else
    {
        if(front == -1)
        {
            front = 0;
        }
        rear++;
        queue[rear] = value;
    }
}
void display()
{
    cout<<"\nQueue : ";
    for(int i=0;i<SIZE;i++)
    {
        cout<<queue[i]<<"  ";
    }
}
int main()
{
    int val;
    char choice;
    do
    {
       cout<<"enter the value to insert : ";
       cin>>val;
       enqueue(val);
       cout<<"Do you want to insert again? (Y/N) : ";
       cin>>choice;
    }
    while(choice == 'Y' || choice == 'y');
    display();

}