#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = nullptr;
Node* rear = nullptr;

void enqueue(int value) {
    Node* newNode = new Node;
    newNode->data = value;

    if (front == nullptr) {
        front = rear = newNode;
        rear->next = front;
    }
    else {
        newNode->next = front;
        rear->next = newNode;
        rear = newNode;
    }

    cout << value << " inserted\n";
}

void dequeue() {
    if (front == nullptr) {
        cout << "Queue is empty\n";
        return;
    }

    Node* temp = front;

    if (front == rear) {
        front = rear = nullptr;
    }
    else {
        front = front->next;
        rear->next = front;
    }

    cout << temp->data << " deleted from front\n";
    delete temp;
}

void display() {
    if (front == nullptr) {
        cout << "Queue is empty\n";
        return;
    }

    Node* temp = front;
    cout << "Circular Queue: ";

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != front);

    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();

    dequeue();
    dequeue();

    display();

    enqueue(50);
    enqueue(60);

    display();

    return 0;
}