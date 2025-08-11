#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("output.txt");
    if (!file) {
        cout << "Error creating file";
        return 1;
    }
    file << "Hello from C++ file writing!" << endl;
    file.close();
    cout << "Data written to output.txt" << endl;
    return 0;
}
