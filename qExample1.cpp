#include<iostream>
using namespace std;
#define maxsize 100
string orders[maxsize];
int front = -1,rear = -1;

void takeOrder(int orderNo){
    if(rear >= maxsize-1){
        cout<<"Max order capacity has been reached\n";
    }
    else{
        if(front < 0){
            front = 0;
        }
        rear++;
        orders[rear] = orderNo;
        cout<<"A new order was taken with order no : "<<orderNo<<" \n";
    }
}

void completeOrder(){
    if(front == -1 && rear == -1){
        cout<<"No orders pending...";
    }
    if(front == rear){
        cout<<"Order no : "<<orders[front]<<" is completed successfully \n";
        front = -1;
        rear = -1;
    }

    else{
        cout<<"Order no : "<<orders[front]<<" is completed successfully \n";
        front++;
    }
}

void checkOrder(){
    if(front == -1 && rear == -1){
        cout<<"No orders pending...";
    }

    else{
        cout<<"The first order is : "<<orders[front]<<" \n";
        cout<<"The last order is : "<<orders[rear]<<" \n";
    }

}

void showOrders(){
    if(front == -1 && rear == -1){
        cout<<"No orders pending...\n";
    }

    else{
        cout<<"The orders pending are : \n";
        for(int i = front;i<=rear;i++){
            cout<<"Order no : "<<orders[i]<<"\n";
        }
    }
}

int main(){
    takeOrder(1);
    takeOrder(2);
    takeOrder(3);
    showOrders();
    completeOrder();
    showOrders();
}