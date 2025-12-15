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

void insertAfterValue(Node* head, int x, int y)
{
    while (head != NULL)
    {
        if (head->data == x)
        {
            Node* newNode = new Node;
            newNode->data = y;
            newNode->next = head->next;
            head->next = newNode;
            return;
        }
        head = head->next;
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

    int x, y;
    cout << "Enter X (existing) and Y (new): ";
    cin >> x >> y;

    insertAfterValue(head, x, y);

    cout << "Updated list: ";
    printList(head);

    return 0;
}
