#include <iostream>
int main() {
    int a1 = 42;
    int a2 = 062;
    int a3 = 0x2A;
    int a4 = 0X2a;
    int a5 = 0b101010;
    int a6 = 0B101010;
    int a7 = 1'000'000;

    unsigned int b1 = 42u;
    unsigned int b2 = 0xFFFFFFFFU;
    long c1 = 42l;
    long c2 = 52L;
    unsigned long d1 = 42ul;
    unsigned long d2 = 52LU;
    long long e1 = 42ll;
    long long e2 = 52LL;
    unsigned long long f1 = 42ull;
    unsigned long long f2 = 0xFFFFFFFFFFFFFFFFULL;

    char g1 = 'A';
    char g2 = '\x41';
    char g3 = '\101';

    std::cout << a1 << " " << a2 << " " << a3 << " " << a5 << " " << a7 << std::endl;
    std::cout << b2 << " " << f2 << std::endl;
    std::cout << g1 << g2 << g3 << std::endl;
    return 0;
}