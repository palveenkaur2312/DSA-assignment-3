#include <iostream>
using namespace std;
#define MAX 100

int stack[MAX];
int top = -1;

bool isEmpty() { return top == -1; }
bool isFull() { return top == MAX - 1; }

void push(int x) {
    if (isFull()) cout << "Stack Overflow!" << endl;
    else {
        stack[++top] = x;
        cout << x << " Pushed into stack." << endl;
    }
}

void pop() {
    if (isEmpty()) cout << "Stack Underflow!" << endl;
    else cout << stack[top--] << " popped from stack." << endl;
}

void peek() {
    if (isEmpty()) cout << "Stack is empty!" << endl;
    else cout << "Top element: " << stack[top] << endl;
}

void display() {
    if (isEmpty()) cout << "Stack is empty!" << endl;
    else {
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) cout << stack[i] << " ";
        cout << endl;
    }
}

int main() {
    int choice, value;

    cout << "1. Push\t 2. Pop\t 3. isEmpty\t 4. isFull\t 5. Display\t 6. Peek\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            push(value);
            break;
        case 2: pop(); break;
        case 3: cout << (isEmpty() ? "Stack is empty" : "Stack is not empty") << endl; break;
        case 4: cout << (isFull() ? "Stack is full" : "Stack is not full") << endl; break;
        case 5: display(); break;
        case 6: peek(); break;
        default: cout << "Invalid choice!" << endl;
    }

    cout << "Program finished." << endl;
    return 0;
}
