#include<iostream>
using namespace std;
#define Max 100
 
int stack[Max];
int top = -1;
 
void push(int value)
{
    if(top >=Max-1)
    {
        cout<<"Stack Overflow"<<endl;
    }
    else{
        top++;
        stack[top]= value; 
        cout<<"Pushed into the Stack"<<endl; 
    }
}
void pop()
{
    if(top<0)
    {
        cout<<"Stack Underflow"<<endl;
    }
    else{
        cout<<stack[top]<<" poped from the stack"<<endl;
        top--;
    }
}
void check()
{
    if(top<0)
    {
        cout<<"Stack is Empty"<<endl;
    }
    else
    {
        cout<<"Top Element:"<<stack[top]<<endl;
    }
}
void display()
{
    if(top<0)
    {
         cout<<"Stack is Empty"<<endl;
    }
    else
    {
        cout<<"Stack Elements: ";
        for(int i = top; i>=0; i--)
        {
            cout<<stack[i]<<" ";
        }
        cout<<endl;
    }
}
 
int main()
{
    push(100);
    push(20);
    push(45);
    display();
    pop();
    display();
    pop();
    pop();
    check();
    display();
}