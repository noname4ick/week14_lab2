#include <iostream>

using namespace std;

void myFunction() {
    throw 0;
}

int main() {
    try {
        myFunction();
    }catch(int) {
        cout << "Caught in main";
    }

    return 0;
}
