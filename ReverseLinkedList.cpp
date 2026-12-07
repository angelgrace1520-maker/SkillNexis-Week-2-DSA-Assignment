//Aim: To reverse a Linked List using Stack operations.
#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = NULL;
    Node* tail = NULL;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;

        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    stack<int> s;
    Node* temp = head;

    while (temp != NULL) {
        s.push(temp->data);
        temp = temp->next;
    }

    temp = head;

    while (temp != NULL) {
        temp->data = s.top();
        s.pop();
        temp = temp->next;
    }

    cout << "Reversed Linked List: ";

    temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
