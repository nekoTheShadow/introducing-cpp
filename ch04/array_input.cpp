#include <array>
#include <expected>
#include <iostream>
#include <print>
#include <string>

void array_experiment() {
  std::array<double, 5> numbers{};
  std::println("{}", numbers[0]);
  numbers[0] = 2.5;
  std::println("{}", numbers[0]);
}

std::expected<double, std::string> get_number(std::istream& input_stream) {
  double number{};
  input_stream >> number;
  if (input_stream) {
    return number;
  }
  input_stream.clear();
  input_stream.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  return std::unexpected{"That's not a number"};
}

void show_numbers(const std::array<double, 5u>& numbers) {
  for (const auto number : numbers) {
    std::println("{}", number);
  }
}

void max_number(const std::array<double, 5u>& numbers) {
  double biggest = numbers[0];
  for (const auto number : numbers) {
    if (number > biggest) {
      biggest = number;
    }
  }
  std::println("The biggest number is {}", biggest);
}

int main() {
  std::println("Please enter some numbers.");
  std::array<double, 5> numbers{};
  size_t count{0};
  while (count < numbers.size()) {
    std::print("> ");
    auto number = get_number(std::cin);
    if (number.has_value()) {
      numbers[count] = number.value();
      std::println("Got {} thanks!", number.value());
    } else {
      std::println("{}", number.error());
    }
    ++count;
  }
  show_numbers(numbers);
  max_number(numbers);
}