#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename;
    cout << "Enter filename: ";
    cin >> filename;

    ofstream file(filename);
    if (file.is_open()) {
        file << "Hello, World!" << endl;
        file.close();
        cout << "File created and written successfully." << endl;
    }
    else {
        cout << "Error: Unable to create file." << endl;
    }
    return 0;
}
