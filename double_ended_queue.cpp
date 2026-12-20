#include <iostream>
using namespace std;

int dq[5]; // Fixed-size array for the queue
int front = -1, rear = -1;

void pushFront() {
    if ((front == 0 && rear == 4) || (rear == front - 1)) {
        cout << "\n Queue is overflow." << endl;
    } else {
        int value;
        cout << "\n Enter the element to push at the front: ";
        cin >> value;
        if (front == -1) {
            front = rear = 0;
            dq[front] = value;
        } else if (front == 0) {
            front = 4;
            dq[front] = value;
        } else {
            front--;
            dq[front] = value;
        }
        cout << "\n Value inserted at the front." << endl;
    }
}

void pushBack() {
    if ((front == 0 && rear == 4) || (rear == front - 1)) {
        cout << "\n Queue is overflow." << endl;
    } else {
        int value;
        cout << "\n Enter the element to push at the back: ";
        cin >> value;
        if (front == -1) {
            front = rear = 0;
            dq[rear] = value;
        } else if (rear == 4) {
            rear = 0;
            dq[rear] = value;
        } else {
            rear++;
            dq[rear] = value;
        }
        cout << "\n Value inserted at the back." << endl;
    }
}

void popFront() {
    if (front == -1) {
        cout << "\n Queue is underflow." << endl;
    } else {
        cout << "\n Deleted element from the front: " << dq[front];
        if (front == rear) {
            front = rear = -1;
        } else if (front == 4) {
            front = 0;
        } else {
            front++;
        }
        cout << "\n Element deleted successfully." << endl;
    }
}

void popBack() {
    if (front == -1) {
        cout << "\n Queue is underflow." << endl;
    } else {
        cout << "\n Deleted element from the back: " << dq[rear];
        if (front == rear) {
            front = rear = -1;
        } else if (rear == 0) {
            rear = 4;
        } else {
            rear--;
        }
        cout << "\n Element deleted successfully." << endl;
    }
}

void display() {
    if (front == -1) {
        cout << "\n Queue is empty." << endl;
    } else {
        int i = front;
        cout << "\n Queue elements: ";
        do {
            cout << dq[i] << " ";
            if (i == rear) {
                break;
            }
            if (i == 4) {
                i = 0;
            } else {
                i++;
            }
        } while (i != front);
        cout << endl;
    }
}

int main() {
    int ch;

    do {
        cout << "\n";
        cout << "\n*** MENU ***";
        cout << "\n 1. Push at the front";
        cout << "\n 2. Push at the back";
        cout << "\n 3. Pop from the front";
        cout << "\n 4. Pop from the back";
        cout << "\n 5. Display elements";
        cout << "\n 0. Exit";
        cout << "\n ----------------------------";
        cout << "\n Enter your choice: ";
        cin >> ch;

        switch (ch) {
        case 1:
            pushFront();
            break;

        case 2:
            pushBack();
            break;

        case 3:
            popFront();
            break;

        case 4:
            popBack();
            break;

        case 5:
            display();
            break;

        case 0:
            cout << "\n Exiting program." << endl;
            break;

        default:
            cout << "\n Invalid choice. Please try again." << endl;
        }
    } while (ch != 0);

    return 0;
}
