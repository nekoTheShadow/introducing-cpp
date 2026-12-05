#include <expected>
#include <iostream>
#include <print>
#include <vector>

void vector_experiment() {
  std::vector<int> numbers{0, 1};
  numbers.push_back(-123);
  for (const auto number : numbers) {
    std::println("{}", number);
  }
}

void vector_insert() {
  std::vector<int> numbers{0, 1};
  auto iterator = numbers.begin();
  numbers.insert(++iterator, -123);
  for (const auto number : numbers) {
    std::println("{}", number);
  }
}

std::expected<double, std::string> get_number(std::istream& input_stream) {
  double number{};
  input_stream >> number;
  if (input_stream) {
    return number;
  }
  return std::unexpected{"That's not a number"};
}

void main() {
  // vector_experiment();
  // vector_insert();

  std::println("Please enter some numbers.");
  std::print("> ");

  std::vector<double> numbers{};
  auto number = get_number(std::cin);
  while (number.has_value()) {
    numbers.push_back(number.value());
    std::println("Got {} thanks!", number.value());
    std::print("> ");
    number = get_number(std::cin);
  }
  std::println("{}", number.error());

  std::println("You entered");
  for (const auto& number : numbers) {
    std::println("{}", number);
  }
}