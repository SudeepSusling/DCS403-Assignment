#include <iostream>
using namespace std;

#define SIZE 5

int arr[SIZE];
int front = -1, rear = -1;

bool isEmpty() { return front == -1 || front > rear; }
bool isFull() { return rear == SIZE - 1; }

void enqueue(int x) {
    if (isFull()) { cout << "Queue is full!\n"; return; }
    if (isEmpty()) front = 0;
    rear++;
    arr[rear] = x;
}

void dequeue() {
    if (isEmpty()) { cout << "Queue is empty!\n"; return; }
    cout << "Dequeued element: " << arr[front] << endl;
    front++;
}

void display() {
    if (isEmpty()) { cout << "Queue is empty!\n"; return; }
    cout << "Queue: ";
    for (int i = front; i <= rear; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    // Initial queue
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    cout << "Perform dequeue operation:\n";
    dequeue();
    display();

    return 0;
}
