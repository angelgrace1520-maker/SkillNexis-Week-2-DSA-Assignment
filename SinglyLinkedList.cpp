//Aim: To implement a Singly Linked List with insertion and deletion operations.
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    // Aim: Implement insertion and deletion in a linked list.

    Node* head = NULL;
    int choice, value;

    do {
        cout << "\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            Node* newNode = new Node;

            cout << "Enter value: ";
            cin >> value;

            newNode->data = value;
            newNode->next = NULL;

            if (head == NULL) {
                head = newNode;
            } else {
                Node* temp = head;

                while (temp->next != NULL) {
                    temp = temp->next;
                }

                temp->next = newNode;
            }

            cout << "Node inserted";
        }

        else if (choice == 2) {
            if (head == NULL) {
                cout << "List is empty";
            } else {
                Node* temp = head;
                head = head->next;
                delete temp;

                cout << "Node deleted";
            }
        }

        else if (choice == 3) {
            Node* temp = head;

            cout << "Linked List: ";

            while (temp != NULL) {
                cout << temp->data << " -> ";
                temp = temp->next;
            }

            cout << "NULL";
        }

    } while (choice != 4);

    return 0;
}
