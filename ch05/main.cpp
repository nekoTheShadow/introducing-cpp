#include <algorithm>
#include <iostream>
#include <print>
#include <vector>

#include "input.h"

std::vector<double> get_prices(std::istream& input_stream) {
  std::println("Please enter some numbers.");
  std::print("> ");

  std::vector<double> numbers{};
  auto number = stock_prices::get_number(input_stream);
  while (number.has_value()) {
    numbers.push_back(number.value());
    std::print("> ");
    number = stock_prices::get_number(input_stream);
  }
  return numbers;
}

int main() {
  auto prices = get_prices(std::cin);
  if (!prices.empty()) {
    auto result = std::ranges::minmax(prices);
    std::println("min {}", result.min);
    std::println("max {}", result.max);
  }
}