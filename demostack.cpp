#include<iostream>
using namespace std;
#define n 5
int top=-1,i,value,stack[n];
void push()
{
    if(top>=n-1)
    {
        cout << "Stack is Overflow." << endl;
    }
    else
    {
        cout << "Enter the elements of stack : ";
        cin >> value;
        cout << endl;
        top++;
        stack[top]=value;
    }
}
void pop()
{
    if(top==-1)
    {
        cout << "Stack is Underflow." << endl;
    }
    else
    {
        cout << "Deleted element : " << stack[top] << endl;
        cout << "Deleted Sucessfully." << endl;    
        top--;
    }
}
void display()
{
    if(top==-1)
    {
        cout << "Stack is Empty." << endl;
    }
    else
    {
        for(i=0;i<=top;i++)
        {
            cout << stack[i] << " ";
        }
        cout << endl; 
    }
}
void peep()
{
    int temp;
    if(top==-1)
    {
        cout << "Stack is empty." << endl;    
    }
    else
    {
        cout << "enter the perticular position : " ;
        cin >> temp;
        if(temp > top+1)
        {
            cout << "There is no Perticular position.";
        }
        else
        {
            cout << "The Particular Position element : " << stack[temp-1];
        }
    }
}
void update()
{
    int temp,x;
    if(top==-1)
    {
        cout << "stack is empty." << endl;
    }
    else
    {
        cout << "Enter the particular position : ";
        cin >> temp;
        if(temp > top+1)
        {
            cout << "There is no perticular position.";
        }
        else
        {
            cout << "Enter the element : ";
            cin >> x;
            stack[temp-1]=x;
            cout << "Value is updated.";
        }
    }
}
int main()
{
    int ch;
    do
    {
        cout << endl << endl;
        cout << "-------------- Menu --------------" << endl;
        cout << "1. push" << endl;
        cout << "2. pop" << endl;
        cout << "3. display" << endl;
        cout << "4. peep" << endl;
        cout << "5. Update" << endl;
        cout << "0. Exit" << endl;
        cout << "----------------------------------" << endl;
        cout << "enter your choice : ";
        cin >> ch;
        cout << endl;
        switch(ch)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                peep();
                break;

            case 5:
                update();
                break;
            
            case 0:
                cout << "Exit program....." << endl;
                break;

            default:
                cout << "Invalid choice , Try again...." << endl;
                break;
        }
    }while(ch!=0);
    return 0;
}