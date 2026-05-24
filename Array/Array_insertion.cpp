#include<iostream>
using namespace std;
int main()
{
    int arr[7] = {};
    int i;
    cout<<"Insert elements into a Linear Array : "<<endl;
    cout<<"Before inserting : "<<endl;
    for(i=0;i<7;i++)
    {
        cout<<"arr ["<<i<<"] = "<<arr[i]<<endl;
    }
    cout<<"After inserting : "<<endl;
    for(i=0;i<7;i++)
    {
        cout<<"arr ["<<i<<"] = ";
        cin>>arr[i];
    }
}