#include<iostream>
using namespace std;
const int SIZE = 6;
int queue[SIZE] = {11,22,33,44,55,66};
int front = 0;
int rear = SIZE-1;
void peek()
{
    if(front == -1 || front>rear)
    {
        cout<<"queue is empty!"<<endl;
    }
    cout<<"peek of queue : "<<queue[front]<<endl;
}
void display()
{
    cout<<"Queue : ";
    for(int i=front;i<SIZE;i++)
    {
        cout<<queue[i]<<"  ";
    }
    cout<<endl;
}
int main()
{
    display();
    peek();

}