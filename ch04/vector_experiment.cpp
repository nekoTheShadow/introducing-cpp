#include <print>
#include <vector>

void remove_from_vector() {
  std::vector<int> numbers{1, 3, 7, 9, 0};
  numbers.erase(numbers.begin());
  numbers.erase(numbers.begin() + 1, numbers.begin() + 2);
  for (const auto number : numbers) {
    std::println("{}", number);
  }

  std::println("Capacity {}", numbers.capacity());
  numbers.shrink_to_fit();
  std::println("Capacity after a shrink {}", numbers.capacity());
}

int main() {
  std::vector<int> numbers{0, 1};
  std::println("Space for {}", numbers.capacity());
  numbers.push_back(2);
  std::println("Space for {}", numbers.capacity());

  remove_from_vector();
}