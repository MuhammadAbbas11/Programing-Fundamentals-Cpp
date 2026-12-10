#include <iostream>

using namespace std;

int main() {
    int numbers[5] = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; i++) {
        if (numbers[i] % 2 == 0) {
            cout << numbers[i] << " is even" << endl;
        } else {
            cout << numbers[i] << " is odd" << endl;
        }
    }
    return 0;
}
