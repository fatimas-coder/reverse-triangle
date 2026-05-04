#include <iostream>
using namespace std;

int main() {
    int rows = 5;

    for(int i = rows; i >= 1; i--) {   // decreasing loop
        for(int j = 1; j <= i; j++) {  // print stars
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}