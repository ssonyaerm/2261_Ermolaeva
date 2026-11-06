#include <iostream>
int f(int x) {
    return x + 5;
}
int main() {
    int y = f(6);
    std::cout << y;
    return 0;
}