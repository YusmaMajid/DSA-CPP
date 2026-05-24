#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {1,3,5,7,9},i,uv;
    cout<<"Original array : "<<endl;
    for(i=0;i<5;i++)
    {
        cout<<"arr ["<<i<<"] = "<<arr[i]<<endl;
    }
    cout<<"select the value to update : ";
    cin>>uv;
    for(i=0;i<5;i++)
    {
        if(uv == arr[i])
        {
            int new_value;
            cout<<"enter the new value : ";
            cin>>new_value;
            arr[i]=new_value;
        }
    }
    cout<<"Updated array:"<<endl;
    for(i=0;i<5;i++)
    {
        cout<<"arr ["<<i<<"] = "<<arr[i]<<endl;
    }
}