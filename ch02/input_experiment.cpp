#include <iostream>
#include <limits>
#include <print>

int main() {
  const double largest = std::numeric_limits<double>::max();
  std::println("Please enter a number up to {}", largest);
  double number{};
  std::cin >> number;
  std::println("{}", number);
  if (!std::cin.eof() && std::cin.peek() != '\n') {
    std::println("Unused input");
  }
}