#include<iostream>
using namespace std;

// Function Declaration
int add(int a, int b);

int main()
{
    int x = 10, y = 20;
    int result1 = add(x, y); // Function Call
    int result2 = substract(x,y);

    cout << "Sum: " << result1 << endl;
    cout<<"Subs:"<<result2 <<endl;
    return 0;
}

// Function Definition
int add(int a, int b)
{
    return a + b;

}

int substract(int a. int b)
{
    return a-b;
}
