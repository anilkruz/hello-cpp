#include <iostream>
#include <ranges>
#include <string_view>
#include <vector>

namespace {
[[nodiscard]] constexpr std::string_view greeting() noexcept {
    return "Hello, modern C++ — bengaluru edition!";
}
void demo_ranges() {
    std::vector<int> nums{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    auto squares_of_evens = nums | std::views::filter([](int n) { return n % 2 == 0; }) |
                            std::views::transform([](int n) { return n * n; });
    std::cout << "Squares of evens: ";
    for (int val : squares_of_evens) {
        std::cout << val << ' ';
    }
    std::cout << '\n';
}
}  // namespace

int main() {
    std::cout << greeting() << '\n';
    demo_ranges();
    return 0;
}
