#include "analysis.h"

#include <algorithm>
#include <cassert>
#include <iostream>
#include <numeric>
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

namespace stock_prices {
std::vector<double> remove_invalid(std::vector<double> prices) {
  auto new_end = std::remove_if(prices.begin(), prices.end(), negative);
  prices.erase(new_end, prices.end());
  return prices;
}

double average(const std::vector<double>& prices) {
  if (prices.empty()) {
    throw std::invalid_argument("Prices cannot be empty");
  }
  return std::accumulate(prices.begin(), prices.end(), double{}) /
         prices.size();
}

void test_analysis() {
  auto got = remove_invalid({-1.2, 3.4});
  assert(got.size() == 1);
  assert(got[0] == 3.4);

  try {
    average({});
    assert(false);
  } catch (const std::exception&) {
  }
  assert(average({1.0}) == 1.0);
}

double profit_one_first_uptick(const std::vector<double>& prices) {
  if (prices.empty()) {
    throw std::invalid_argument("Prices cannnot be empty");
  }
  const double first = prices.front();
  auto where = std::ranges::find_if(
      prices, [first](double price) { return price > first; });
  if (where == prices.end()) {
    return 0.0;
  } else {
    return *where - first;
  }
}

bool required_profit_possible(const std::vector<double>& prices,
                              double required_profit) {
  const double first = prices.front();
  auto where =
      std::ranges::find_if(prices, [first, required_profit](double price) {
        return (price - first) >= required_profit;
      });
  return where != prices.end();
}
}  // namespace stock_prices