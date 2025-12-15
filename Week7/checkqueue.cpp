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
}

void display() {
    if (isEmpty()) { cout << "Queue is empty!\n"; return; }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int choice, value;

    while (true) {
        cout << "\n1.Enqueue  2.Check Full  3.Check Empty  4.Display  5.Exit\nChoice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                enqueue(value);
                break;
            case 2:
                cout << (isFull() ? "Queue is full!" : "Queue is not full.") << endl;
                break;
            case 3:
                cout << (isEmpty() ? "Queue is empty!" : "Queue is not empty.") << endl;
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
}
