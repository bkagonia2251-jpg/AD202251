
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // This file does not exist.
    ifstream myFile(
        "C:/Users/User/Desktop/AD202251/week10-files/missing_file.txt"
    );

    // We are not checking whether the file opened successfully.
    string data;

    cout << "Attempting to read from missing file..." << endl;

    myFile >> data;

    cout << "Data read: " << data << endl;
    cout << "Program continued running without crashing." << endl;

    return 0;
}
