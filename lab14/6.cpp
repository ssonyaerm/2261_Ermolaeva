#include <iostream>
#include <vector>
#include <set>
#include <list>
#include <algorithm>
#include <stdexcept>

template <typename T>
auto range(const T &container) {
    if (container.empty()) {
        throw std::invalid_argument("Empty container");
    }

    auto min = std::min_element(container.begin(), container.end());
    auto max = std::max_element(container.begin(), container.end());

    return *max - *min;
}

int main() {
    std::vector<int> v1 = {1, 2, 3, 4, 5};
    std::vector<double> v2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(v1) << ' ' << range(v2) << std::endl;

    std::set<int> s1 = {1, 2, 3, 4, 5};
    std::set<double> s2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(s1) << ' ' << range(s2) << std::endl;

    std::list<int> l1 = {1, 2, 3, 4, 5};
    std::list<double> l2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(l1) << ' ' << range(l2) << std::endl;

    return 0;
}
