#include <iostream>
#include <string>
#include <sstream>
#include <climits>
using namespace std;

int main() {
    string line, word, smallest = "";
    int minLen = INT_MAX;
    cout << "Enter a sentence: ";
    getline(cin, line);

    stringstream ss(line);
    while (ss >> word) {
        if (word.length() < minLen) {
            minLen = word.length();
            smallest = word;
        }
    }

    cout << "Smallest word: " << smallest << endl;

    return 0;
}
