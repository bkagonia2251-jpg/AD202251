#include <iostream>
using namespace std;

void createLeak() {
    int* ptr = new int(42);

    cout << "Inside function. The value is: "
         << *ptr << endl;

    cout << "Memory allocated at address: "
         << ptr << endl;

    // Memory leak: ptr is lost without freeing the memory.
}

void fixLeak() {
    int* ptr = new int(42);

    cout << "\nInside fixed function. Value: "
         << *ptr << endl;

    cout << "Memory allocated at address: "
         << ptr << endl;

    delete ptr;
    ptr = nullptr;

    cout << "Memory has been successfully freed." << endl;
}

int main() {
    cout << "Calling function that leaks memory..." << endl;
    createLeak();

    cout << "\n--- Testing the Fix ---" << endl;
    fixLeak();

    return 0;
}