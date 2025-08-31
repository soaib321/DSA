#include<iostream>
using namespace std;
 
#define Max 100
int queue[Max];
int front = -1, rear = -1;
 
void enqueue(int value) {
    if (rear >= Max - 1) {
        cout << "Queue Overflow" << endl;
    } else {
        if (front == -1) {
            front = 0;
        }
        rear++;
        queue[rear] = value;
        cout << "Enqueued " << value << " into the queue." << endl;
    }
}
 
void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue Underflow" << endl;
    } else {
        cout << "Dequeued " << queue[front] << " from the queue." << endl;
        front++;
    }
}
 
void frontElement() {
    if (front == -1 || front > rear) {
        cout << "Queue is Empty!" << endl;
    } else {
        cout << "Front element: " << queue[front] << endl;
    }
}
 
void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is Empty" << endl;
    } else {
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++) {
            cout << queue[i] << " ";
        }
        cout << endl;
    }
}
 
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    display();
    dequeue();
    dequeue();
    frontElement();
    display();
 
    return 0;
}