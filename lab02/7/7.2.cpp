#include <iostream>
using namespace std;

int main() {
    int x = 1;
    do {
        cout << x << " ";
        x *= 2;
    } while (x < 1000);
}