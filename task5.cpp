#include <algorithm>
#include <array>
#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    std::array<int, 12> values{};
    for (auto it = values.begin(); it != values.end(); ++it) {
        int candidate;
        do {
            candidate = std::rand() % 41 - 20;
        } while (std::find(values.begin(), it, candidate) != it);
        *it = candidate;
    }

    std::cout << "Array:";
    for (int value : values) std::cout << ' ' << value;
    std::cout << '\n';

    std::sort(values.begin(), values.end());
    std::cout << "Second largest = " << values[values.size() - 2] << '\n';
}
