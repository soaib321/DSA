#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

Node *head = nullptr;

void insertEnd(int value) {
    Node *newNode = new Node{value, nullptr};
    if (!head) {
        head = newNode;
        return;
    }
    Node *temp = head;
    while (temp->next) {
        temp = temp->next;
    }
    temp->next = newNode; // attach after reaching last node
}

void display() {
    Node *temp = head;
    while (temp) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    display();
    return 0;
}
