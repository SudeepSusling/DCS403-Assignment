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

void deleteAtPosition(Node*& head, int pos)
{
    if (head == NULL || pos <= 0)
        return;

    if (pos == 1)
    {
        Node* del = head;
        head = head->next;
        delete del;
        return;
    }

    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp->next != NULL; i++)
        temp = temp->next;

    if (temp->next != NULL)
    {
        Node* del = temp->next;
        temp->next = del->next;
        delete del;
    }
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
    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);

    int pos;
    cout << "Enter position to delete: ";
    cin >> pos;

    deleteAtPosition(head, pos);

    cout << "Updated list: ";
    printList(head);

    return 0;
}
