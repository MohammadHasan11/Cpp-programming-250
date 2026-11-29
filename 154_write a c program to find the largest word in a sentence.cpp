#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string line, word, largest = "";
    cout << "Enter a sentence: ";
    getline(cin, line);

    stringstream ss(line);
    while (ss >> word) {
        if (word.length() > largest.length()) {
            largest = word;
        }
    }

    cout << "Largest word: " << largest << endl;

    return 0;
}
