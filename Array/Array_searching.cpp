#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {11,22,33,44,55},i,sv;
    for(i=0;i<5;i++)
    {
        cout<<"arr ["<<i<<"] = "<<arr[i]<<endl;
    }
    cout<<"search the value  : ";
    cin>>sv;
    bool found;
    for(i=0;i<5;i++)
    {
        found = false;
        if(sv==arr[i])
        {
           found = true;
            break;
        }
    }
    if(found == true)
    {
         cout<<"element '"<<sv<<"' was found at index no '"<<i<<"'"<<endl;
    }
    else
    {
        cout<<"not found";
    }
}