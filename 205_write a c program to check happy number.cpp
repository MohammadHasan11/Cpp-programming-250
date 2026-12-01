#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    int slow = n, fast = n;
    auto getNext = [](int num) {
        int sum = 0;
        while (num > 0) {
            int d = num % 10;
            sum += d * d;
            num /= 10;
        }
        return sum;
    };

    do {
        slow = getNext(slow);
        fast = getNext(getNext(fast));
    } while (slow != fast && slow != 1);

    if (slow == 1) cout << "Happy Number" << endl;
    else cout << "Not a Happy Number" << endl;

    return 0;
}
