#include <array>
#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    std::array<int, 12> values{};
    for (int& value : values) {
        value = std::rand() % 11 - 5;
    }

    std::cout << "Array:";
    for (int value : values) std::cout << ' ' << value;
    std::cout << '\n';

    double threshold;
    std::cout << "Enter A: ";
    if (!(std::cin >> threshold)) return 1;
    int count = 0;
    for (int value : values) {
        if (value > threshold) ++count;
    }
    std::cout << "Count = " << count << '\n';
}
