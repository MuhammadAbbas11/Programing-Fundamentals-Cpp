#include <iostream>
#include <string>

using namespace std;

int main() {
    string fruit[3] = {"peach", "strawberry", "orange"};
    int i = 0;
    while (i <= 2) {
        cout << fruit[i++] << endl;
    }
    return 0;
}
