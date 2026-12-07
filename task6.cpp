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

    for (std::size_t i = 0; i < values.size(); ++i) {
        if (values[i] == 0) {
            std::cout << "First zero position = " << i + 1 << '\n';
            return 0;
        }
    }
    std::cout << "No zero elements\n";
}
