#include <iostream>
using namespace std;

int main() {
    int a[] = { 1, 2, 4, 8, 16 };
    for (int x : a) {
        cout << x << " ";
    }
}