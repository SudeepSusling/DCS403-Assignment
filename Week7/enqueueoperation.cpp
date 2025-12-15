#include <iostream>
using namespace std;

#define SIZE 5

int arr[SIZE];
int front = -1, rear = -1;

bool isFull() { return rear == SIZE - 1; }
bool isEmpty() { return front == -1 || front > rear; }

void enqueue(int x) {
    if (isFull()) {
        cout << "Queue is full!" << endl;
        return;
    }
    if (isEmpty()) front = 0;
    rear++;
    arr[rear] = x;

    cout << "Queue after insertion: ";
    for (int i = front; i <= rear; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int n, value;
    cout << "How many elements to insert initially: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;
        enqueue(value);
    }

    cout << "Enter value to enqueue at rear: ";
    cin >> value;
    enqueue(value);

    return 0;
}
