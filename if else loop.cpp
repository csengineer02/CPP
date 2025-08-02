#include<iostream>
using namespace std;

int main()
{
    int marks;
    cout << "Enter marks: ";
    cin >> marks;

    if (marks >= 80)
    {
        cout << "Grade: A+" << endl;
    }
    else if (marks >= 60)
    {
        cout << "Grade: B" << endl;

    }
    else if (marks >= 50)
    {
        cout << "Grade: C" << endl;
    }
    else if (marks >= 40)
    {
        cout << "Grade: B" << endl;
    }
    else
    {
        cout << "Grade: Fail" << endl;
    }

    return 0;
}

