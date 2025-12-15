#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

void insertAtEnd(Node*& head, int x)
{
    Node* newNode = new Node;
    newNode->data = x;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

void printReverse(Node* head)
{
    if (head == NULL)
        return;

    printReverse(head->next);
    cout << head->data << " ";
}

int main()
{
    // Initial list: 10 -> 20 -> 30
    Node* head = NULL;
    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);

    cout << "Reverse order: ";
    printReverse(head);

    return 0;
}
