#include<iostream>
using namespace std;

int q[10], f = 0, r = 0, i, value;

void push(int n) 
{
    if (r == n) 
    {
        cout << "\n Queue is overflow." << endl;
    }
    else 
    {
        r = r + 1;
        cout << "\n Enter the element: ";
        cin >> value;
        q[r] = value;
        if (r == 1) 
        {
            f = f + 1;
        }
    }
}

void pop() 
{
    if (f == r) 
    {
        cout << "\n Queue is underflow." << endl;
        f = 0;
        r = 0;
    }
    else 
    {
        f = f + 1;
        cout << "\n Deleted successfully." << endl;
    }
}

void display() 
{
    if (f == 0 || r == 0) 
    {
        cout << "\n Queue is empty." << endl;
    }
    else 
    {
        cout << "\n Queue elements: ";
        for (i = f; i <= r; i++) 
        {
            cout << q[i] << " ";
        }
        cout << endl;
    }
}

int main() 
{
    int ch, n;
    cout << "\n Enter the number of elements: ";
    cin >> n;

    do 
    {
        cout << "\n";
        cout << "\n*** MENU ***";
        cout << "\n 1. Push a value";
        cout << "\n 2. Pop a value";
        cout << "\n 3. Display values";
        cout << "\n 0. Exit";
        cout << "\n ----------------------------";
        cout << "\n Enter your choice: ";
        cin >> ch;

        switch (ch) 
        {
            case 1:
                push(n);
                break;

            case 2:
                pop();
                break;

            case 3:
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
