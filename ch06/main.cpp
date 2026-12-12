#include <iostream>
#include <print>
#include <ranges>

#include "analysis.h"
#include "input.h"

int main() {
  stock_prices::test_input();

  std::println("Please enter some numbers.");
  auto prompt = []() { std::print("> "); };
  auto prices = stock_prices::get_prices(std::cin, prompt);
  std::println("Got {} price(s)", prices.size());

  std::println("The following are valid:");
  auto valid_prices =
      std::views::filter(prices, [](double p) { return p >= 0.0; });
  for (double price : valid_prices) {
    std::println("{}", price);
  }

  const auto valid_prices_as_vector =
      std::ranges::to<std::vector>(valid_prices);
  const double mean = stock_prices::average(valid_prices_as_vector);
  std::println("with average {}", mean);

  double potential_profit =
      stock_prices::profit_one_first_uptick(valid_prices_as_vector);
  std::println("Potential profit {}", potential_profit);

  const double required_profit = 1.75;
  bool possible = stock_prices::required_profit_possible(valid_prices_as_vector,
                                                         required_profit);
  std::println("Required profit possiblet {}", possible);
}