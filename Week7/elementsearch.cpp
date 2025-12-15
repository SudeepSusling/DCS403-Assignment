#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int main()
{
    // Creating linked list: 10 -> 20 -> 30
    Node* head = new Node;
    head->data = 10;
    head->next = NULL;

    head->next = new Node;
    head->next->data = 20;
    head->next->next = NULL;

    head->next->next = new Node;
    head->next->next->data = 30;
    head->next->next->next = NULL;

    int x;
    cout << "Enter element to search: ";
    cin >> x;

    Node* temp = head;
    int pos = 1;

    while (temp != NULL)
    {
        if (temp->data == x)
        {
            cout << "Element found at position " << pos <<endl;
            return 0;
        }
        temp = temp->next;
        pos++;
    }

    cout << "Element not present" <<endl;
    return 0;
}
