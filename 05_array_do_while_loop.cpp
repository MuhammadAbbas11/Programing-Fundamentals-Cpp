#include <iostream>
#include <string>

using namespace std;

int main() {
    string fruit[3] = {"peach", "strawberry", "orange"};
    int i = 0;
    do {
        cout << fruit[i++] << endl;
    } while (i < 3);
    return 0;
}
