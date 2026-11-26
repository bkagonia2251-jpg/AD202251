
#include <iostream>
#include <fstream>
#include <stdexcept>
#include <string>
using namespace std;

// METHOD 1: Using Return Codes
bool readFileWithReturnCode(const string& filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        return false;
    }

    file.close();
    return true;
}

// METHOD 2: Using Exceptions
void readFileWithException(const string& filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        throw runtime_error("File not found: " + filename);
    }

    file.close();
}

int main() {
    string filename =
        "C:/Users/User/Desktop/AD202251/week10-files/data.txt";

    cout << "--- Testing Return Code Strategy ---" << endl;

    if (readFileWithReturnCode(filename) == false) {
        cout << "Return Code: Handled error gracefully. Program continues."
             << endl;
    }

    cout << "\n--- Testing Exception Strategy ---" << endl;

    try {
        readFileWithException(filename);
    }
    catch (const runtime_error& e) {
        cout << "Exception Caught: " << e.what() << endl;
        cout << "Exception Strategy: Forced us to handle the error!"
             << endl;
    }

    return 0;
}

