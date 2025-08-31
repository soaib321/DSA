#include<iostream>
using namespace std;

#define maxsize 200
int calls[maxsize];
int front = -1, rear = -1;

void recieveCall(int phone){
    if((rear+1)%maxsize == front){
        cout<<"All lines are busy!! Cant take new calls\n";

    }

    else{
        if(front == -1){
            front = 0;
        }
        if(rear == -1){
        rear = 0;
        calls[rear] = phone;
        cout<<"Incoming call recieved, Phone no : "<<phone<<endl;}
        else{
        rear = (rear+1)%maxsize;
        calls[rear] = phone;
        cout<<"Incoming call recieved, Phone no : "<<phone<<endl;
        }

    }

}

void answer(){
    if(front == -1){
        cout<<"No calls to answer \n";

    }
    else{
        cout<<"Call answered, Phone no : "<<calls[front]<<endl;
        if(front == rear){
            front = -1;
            rear = -1;

        }
        else{
        front = (front+1)%maxsize;
        }
    }

}

void showCalls() {
    if (front == -1) {
        cout<<"No calls to answer...\n";
    }
    else {
        cout<<"The received calls are:\n";
        int i = front;
        while(true){
            cout<<"Phone no : "<<calls[i]<<"\n";
            if (i==rear) break;
            i=(i + 1)%maxsize;
        }
    }
}


int main(){
    recieveCall(12345);
    recieveCall(63222);
    recieveCall(83333);
    showCalls();
    answer();
    showCalls();


}

