//Aim: To simulate Undo and Redo operations in a text editor using Stack.
#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<string> undoStack;
    stack<string> redoStack;

    string text = "";
    string action;
    int choice;

    do {
        cout << "\n\nCurrent Text: " << text;

        cout << "\n1. Type Text";
        cout << "\n2. Undo";
        cout << "\n3. Redo";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter text: ";
                cin >> action;

                undoStack.push(text);
                text += action;

                while (!redoStack.empty()) {
                    redoStack.pop();
                }

                cout << "Text added";
                break;

            case 2:
                if (undoStack.empty()) {
                    cout << "Nothing to undo";
                } else {
                    redoStack.push(text);
                    text = undoStack.top();
                    undoStack.pop();

                    cout << "Undo successful";
                }
                break;

            case 3:
                if (redoStack.empty()) {
                    cout << "Nothing to redo";
                } else {
                    undoStack.push(text);
                    text = redoStack.top();
                    redoStack.pop();

                    cout << "Redo successful";
                }
                break;

            case 4:
                cout << "Exiting editor";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 4);

    return 0;
}
