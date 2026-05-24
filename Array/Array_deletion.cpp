#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {2,4,6,8,10},i,d,l;
    l=sizeof(arr)/sizeof(arr[0]);
    cout<<"Elements before deletion : "<<endl;
    for(i=0;i<l;i++)
    {
        cout<<"arr ["<<i<<"] = "<<arr[i]<<endl;
    }
    cout<<"enter the value to be deleted : "<<endl;
    cin>>d;
    for(i=0;i<l;i++)
    {
        if(d==arr[i])
        {
            for(int j=i;j<l;j++)
            {
                arr[j]=arr[j+1];
            }
            l=l-1;
        }
    }
    cout<<"Elements after deletion : "<<endl;
    for(i=0;i<l;i++)
    {
        cout<<"arr ["<<i<<"] = "<<arr[i]<<endl;
    }
}