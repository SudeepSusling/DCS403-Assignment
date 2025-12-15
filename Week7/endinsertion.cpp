#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

// Function to insert a node at the end
void insertAtEnd(Node*& head, int x)
{
    Node* newNode = new Node;
    newNode->data = x;
    newNode->next = NULL;

    // If list is empty
    if (head == NULL)
    {
        head = newNode;
        return;
    }

    // Traverse to the last node
    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    // Insert at end
    temp->next = newNode;
}

// Function to print the list
void printList(Node* head)
{
    Node* temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main()
{
    // Creating initial linked list: 10 -> 20 -> 30
    Node* head = NULL;

    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);

    int x;
    cout << "Enter value to insert at the end: ";
    cin >> x;

    insertAtEnd(head, x);

    cout << "Updated linked list: ";
    printList(head);

    return 0;
}
