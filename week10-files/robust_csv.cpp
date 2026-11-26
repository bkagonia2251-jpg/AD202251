
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream file(
        "C:/Users/User/Desktop/AD202251/week10-files/students.csv"
    );

    if (!file.is_open()) {
        cout << "Error: Could not find students.csv!" << endl;
        return 1;
    }

    string line;

    cout << "--- Processing Student Records ---" << endl;

    while (getline(file, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);
        string name;
        string score1, score2, score3;

        getline(ss, name, ',');
        getline(ss, score1, ',');
        getline(ss, score2, ',');
        getline(ss, score3, ',');

        try {
            int s1 = stoi(score1);
            int s2 = stoi(score2);
            int s3 = stoi(score3);

            double average = (s1 + s2 + s3) / 3.0;

            cout << name << " -> Average: "
                 << average << endl;
        }
        catch (const invalid_argument& e) {
            cout << "WARNING: Skipping malformed record for "
                 << name << " (Invalid score data)." << endl;
        }
    }

    file.close();

    cout << "\n--- Processing Complete ---" << endl;

    return 0;
}

