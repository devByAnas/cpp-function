#include <iostream>
using namespace std;

// Simple function with no return value
void greet()
{
    cout << "Hello, Anas!" << endl;
}

// Function with parameters
int add(int a, int b)
{
    return a + b;
}

// Function with default parameter
double multiply(double x, double y = 2.0)
{
    return x * y;
}

int main()
{
    greet();                       // void function
    cout << add(3, 5) << endl;     // → 8
    cout << multiply(4.0) << endl; // → 8.0 (uses default)
    return 0;
}