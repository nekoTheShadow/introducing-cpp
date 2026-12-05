#include <expected>
#include <iostream>
#include <print>
#include <string>

std::expected<double, std::string> get_number(std::istream& input_stream) {
  double number{};
  input_stream >> number;
  if (input_stream) {
    return number;
  }
  return std::unexpected{"That's not a number"};
}

int main() {
  std::println("Please enter a number.");
  while (true) {
    auto number = get_number(std::cin);
    if (number.has_value()) {
      std::println("Got {} thanks!", number.value());
    } else {
      std::println("{}", number.error());
      break;
    }
  }
}
