#include <iostream>
using namespace std;

class sample 
{
    private:
        int a, b;

    public:
        // Member function to set data
        void getdata() 
        {
            a = 10;
            b = 20;
        }

        // Overloaded unary minus operator
        void operator-() 
        {
            b = b - 5;
        }

        // Member function to display data
        void disp() 
        {
            cout << "\nThe value of a=" << a;
            cout << "\nThe value of b=" << b;
        }
};

int main() 
{
    sample S;
    S.getdata();   // Set data
    -S;            // Apply unary minus operator
    S.disp();      // Display values
    return 0;
}
