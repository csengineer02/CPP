#include<iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 5; i++) {
        cout << "Number: " << i << endl;
        if (i==3)
        {
            continue;
        }
        if (i==4)
        {
            break;
        }
    }
    return 0;
}

