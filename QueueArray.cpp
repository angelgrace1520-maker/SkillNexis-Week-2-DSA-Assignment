//Aim: To implement Queue operations using an Array.
#include <iostream>
using namespace std;

int queueArray[100];
int front = -1, rear = -1;

void enqueue(int value) {
    if (rear == 99) {
        cout << "Queue Overflow";
    } else {
        if (front == -1) {
            front = 0;
        }

        rear++;
        queueArray[rear] = value;

        cout << "Element inserted";
    }
}

void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue Underflow";
    } else {
        cout << "Deleted element: "
             << queueArray[front];

        front++;
    }
}

void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty";
    } else {
        cout << "Queue elements: ";

        for (int i = front; i <= rear; i++) {
            cout << queueArray[i] << " ";
        }
    }
}

int main() {
    int choice, value;

    do {
        cout << "\n\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 4);

    return 0;
}
