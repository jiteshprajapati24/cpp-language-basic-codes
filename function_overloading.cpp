#include <iostream>
using namespace std;

// Function to add two integers
int add(int a, int b) 
{
    return a + b;
}

// Function to add two floating-point numbers
float add(float a, float b) 
{
    return a + b;
}

// Function to concatenate two strings
string add(string a, string b) 
{
    return a + b;
}

int main() 
{
    int result1 = add(5, 3);
    float result2 = add(2.5f, 3.7f);
    string result3 = add("Hello, ", "world!");

    cout << "Result 1: " << result1 << endl;
    cout << "Result 2: " << result2 << endl;
    cout << "Result 3: " << result3 << endl;

    return 0;
}