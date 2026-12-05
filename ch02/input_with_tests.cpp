#include <cassert>
#include <iostream>
#include <istream>
#include <print>
#include <sstream>

[[nodiscard]] bool get_number(std::istream& input_stream, double& number) {
  input_stream >> number;
  if (input_stream) {
    return true;
  } else {
    input_stream.clear();
    input_stream.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return false;
  }
}

void test_code() {
  {
    double value{};
    std::stringstream some_input{"1"};
    const bool ok = get_number(some_input, value);
    assert(ok);
    assert(value == 1);
  }
  {
    double value{};
    std::stringstream some_input{"q"};
    const bool ng = get_number(some_input, value);
    const bool ok = get_number(some_input, value);
    assert(!ok);
  }
}

int main() {
  test_code();
  double number{};
  std::println("Please enter a number.");
  const bool ok = get_number(std::cin, number);
  if (ok) {
    std::println("Got {}, thanks!", number);
  } else {
    std::println("Something went wrong");
  }
}