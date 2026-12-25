#include <iostream>

template <int N, typename T>
struct power {
    static constexpr T calc(T x) {
        if (N % 2 == 0) {
            return power<N / 2, T>::calc(x * x);
        }
        else {
            return power<N / 2, T>::calc(x * x) * x;
        }
    }
};

template <typename T>
struct power<1, T> {
    static constexpr T calc(T x) {
        return x;
    }
};

template <int N, typename T>
constexpr inline T ipow(T x) {
    return power<N, T>::calc(x);
}

template <typename T>
constexpr inline T ipow(int N, T x) {
    if (N == 1) {
        return x;
    }
    else if (N % 2 == 0) {
        return ipow(N / 2, x * x);
    }
    else {
        return ipow(N / 2, x * x) * x;
    }
}

int main() {
    std::cout << ipow<5>(2) << std::endl;
    std::cout << ipow(5, 2) << std::endl;

    std::cout << ipow<3>(2.5) << std::endl;
    std::cout << ipow(3, 2.5) << std::endl;

    return 0;
}
