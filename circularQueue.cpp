// Circular Queue implementation in C++

#include <iostream>
#define SIZE 5 /* Size of Circular Queue */

using namespace std;

class Queue {
private:
    int items[SIZE], front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    // Check if the queue is full
    bool isFull() {
        // Case 1: front is at 0 and rear is at last index
        if (front == 0 && rear == SIZE - 1) {
            return true;
        }
        // Case 2: rear is right before front (circular condition)
        if (front == (rear + 1) % SIZE) {
            return true;
        }
        return false;
    }

    // Check if the queue is empty
    bool isEmpty() {
        return (front == -1);
    }

    // Adding an element
    void enQueue(int element) {
        if (isFull()) {
            cout << "Queue is full" << endl;
        } else {
            // First element being inserted
            if (front == -1) front = 0;

            // Move rear forward in circular manner
            rear = (rear + 1) % SIZE;
            items[rear] = element;

            cout << "\nInserted " << element << endl;
        }
    }

    // Removing an element
    int deQueue() {
        int element;
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1; // Return invalid value
        } else {
            element = items[front];

            // Only one element was present, reset queue
            if (front == rear) {
                front = -1;
                rear = -1;
            } else {
                // Move front forward in circular manner
                front = (front + 1) % SIZE;
            }
            return element;
        }
    }

    // Display elements
    void display() {
        if (isEmpty()) {
            cout << "\nEmpty Queue\n";
        } else {
            cout << "Front -> " << front << endl;
            cout << "Items -> ";

            // Loop from front to rear (circular)
            int i;
            for (i = front; i != rear; i = (i + 1) % SIZE) {
                cout << items[i] << "\t";
            }
            cout << items[i]; // Print last element
            cout << "\nRear -> " << rear << endl;
        }
    }
};

int main() {
    Queue q;

    // Attempt to remove from empty queue
    q.deQueue();

    // Insert elements until full
    q.enQueue(1);
    q.enQueue(2);
    q.enQueue(3);
    q.enQueue(4);
    q.enQueue(5);

    // Queue is now full, this will fail
    q.enQueue(6);

    q.display();

    // Remove one element
    int elem = q.deQueue();
    if (elem != -1)
        cout << "\nDeleted Element is " << elem << endl;

    q.display();

    // Insert element in freed space (circular behavior)
    q.enQueue(7);

    q.display();

    // Queue full again, this will fail
    q.enQueue(8);

    return 0;
}
