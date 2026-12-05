#include <iostream>
#include <print>

int main() {
  std::println("Please enter a number.");
  int number{};
  std::cin >> number;
  std::println("{}", number);
}