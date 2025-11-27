#include <iostream>
using namespace std;

void myFunction() {
    throw "Error!";
}

int main() {
    try {
        myFunction();
    }
    catch (const char* msg) {
        cout << "Caught in main" << endl;
    }

    cout << "Done" << endl;

    return 0;
}
