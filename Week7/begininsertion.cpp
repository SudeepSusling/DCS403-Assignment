#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

void insertAtBeginning(Node*& head, int x)
{
    Node* newNode = new Node;
    newNode->data = x;
    newNode->next = head;
    head = newNode;
}

void printList(Node* head)
{
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}

int main()
{
    // Initial list: 10 -> 20 -> 30
    Node* head = NULL;
    insertAtBeginning(head, 30);
    insertAtBeginning(head, 20);
    insertAtBeginning(head, 10);

    int x;
    cout << "Enter value to insert at beginning: ";
    cin >> x;

    insertAtBeginning(head, x);

    cout << "Updated list: ";
    printList(head);

    return 0;
}
