#include <iostream>
using namespace std;

#define SIZE 5

int arr[SIZE];
int front = -1, rear = -1;

bool isEmpty() { return front == -1 || front > rear; }

void enqueue(int x) {
    if (rear == SIZE - 1) return;
    if (isEmpty()) front = 0;
    rear++;
    arr[rear] = x;
}

void display() {
    if (isEmpty()) { cout << "Queue is empty!\n"; return; }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();
    return 0;
}
