#include<iostream>
#include<string>
using namespace std;
 
struct Customer{
string Name;
string Email;
};
 
const int MaxSize=10;
 
int main()
{
    Customer customer[MaxSize];
    int count =0;
    customer[count++]={"Customer1", "test1@gmail.com"};
    customer[count++]={"Customer2", "test2@gmail.com"};
    customer[count++]={"Customer3", "test3@gmail.com"};
 
    cout<<"All Customers:"<<endl;
    for(int i=0; i<count; i++)
    {
        cout<<"Name:"<<customer[i].Name<<" "<<"Email:"<<customer[i].Email<<endl;
    }
    string searchname;
    cout<<"Enter the Name of Customer to Search: ";
    getline(cin,searchname);
    bool found = false;
    for(int i=0; i<count; i++)
    {
        if(customer[i].Name==searchname)
        {
            cout<<"Customer Found"<<endl;
            cout<<"Name:"<<customer[i].Name<<endl;
            cout<<"Email: "<<customer[i].Email<<endl;
            found = true;
            break;
        }
    }
    if(!found)
    {
        cout<<"Customer Not Found"<<endl;
    }
 
    count--;
 
    for(int i=0; i<count; i++)
    {
        cout<<"Name:"<<customer[i].Name<<" "<<"Email:"<<customer[i].Email<<endl;
    }
 
 
}