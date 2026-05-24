#include<iostream>
using namespace std;
const int SIZE = 6;
int queue[SIZE] = {11,22,33,44,55,66};
int front = 0;
int rear = SIZE-1;
void dequeue()
{
    if(front == -1 || front>rear)
    {
        cout<<"stack underflow!!!";
    }
    cout<<"\ndeleted element : "<<queue[front]<<endl;
    front++;
}
void display()
{
    cout<<"Queue : ";
    for(int i=front;i<SIZE;i++)
    {
        cout<<queue[i]<<"  ";
    }
}
int main()
{
    cout<<"before deletion ";
    display();
    dequeue();
    cout<<"after deletion ";
    display();
    cout<<"\nnew front : "<<queue[front];

}