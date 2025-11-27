#include <iostream>
using namespace std;

class MyError : public exception {
public:
    const char* error = "MyError: The number is odd!";
};

int main() {
    int n;
    cin >> n;

    try {
        if (n % 2 != 0) {
            throw MyError();
        }
        cout << "Even";
    }
    catch (const MyError obj) {
        cout << obj.error<<endl;
    }

    return 0;
}
