#include <iostream>
#include <istream>
#include <print>

double get_number(std::istream& input_stream) {
  double number{};
  input_stream >> number;
  if (input_stream) {
    return number;
  }
  throw std::exception{};
}

int main() {
  try {
    std::println("Please enter a number.");
    double number = get_number(std::cin);
    std::println("Got {}, thanks!", number);
  } catch (const std::exception& ex) {
    std::println("Something went wrong");
  }
}