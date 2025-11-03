#include <iostream>
#include <nlohmann/json.hpp>
#include <vector>
#include <ranges>

using namespace nlohmann;
using namespace std::views;

int main() {
    std::vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // Test with std::views::filter
    auto filtered = vec | filter([](int i) { return i % 2 == 0; });
    json j_filtered(filtered);
    std::cout << "Filtered view: " << j_filtered << std::endl;

    // Test with std::views::take
    auto taken = vec | take(3);
    json j_taken(taken);
    std::cout << "Taken view: " << j_taken << std::endl;

    // Test with both filter and take
    auto filtered_taken = vec | filter([](int i) { return i % 2 == 0; }) | take(3);
    json j_filtered_taken(filtered_taken);
    std::cout << "Filtered and taken view: " << j_filtered_taken << std::endl;

    return 0;
}