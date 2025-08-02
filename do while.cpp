#include<iostream>
using namespace std;
int main()
{
    int i = 1;
    do
    {
        cout << "Number: " << i << endl;
        i++;
        if (i==3)//increase value before the value print
        {
            break;
        }
    }
    while (i <= 5);
}
