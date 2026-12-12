#include <iostream>
#include <print>
#include <random>

#include "analysis.h"
#include "input.h"

void random_experiment() {
  std::random_device rd{};
  std::default_random_engine generator(rd());
  std::uniform_int_distribution distribution{1, 6};
  const int roll = distribution(generator);
  std::println("Dice roll {}", roll);
}

void trading_game() {
  const double start_price = 100.0;
  std::println("Stock bought for: {}", start_price);
  auto prices = stock_prices::get_prices(start_price, 10);
  for (auto price : prices) {
    std::println("Current price: {}", price);
    std::println("Press (s) to sell");
    char choice{};
    std::cin >> choice;
    if (choice == 's') {
      const double profit = price - start_price;
      std::println("Profit {}", price);
      break;
    }
  }
  std::println("Game over");
}

int main() {
  random_experiment();
  stock_prices::test_input();

  // const auto prices = stock_prices::get_prices(100.0, 10);
  const auto prices = stock_prices::get_prices(100.0, 10, 0.05);
  std::println("Got prices:");
  for (double price : prices) {
    std::println("{}", price);
  }

  const auto profit = stock_prices::profit_one_first_uptick(prices);
  std::println("Profit {}", profit);

  trading_game();

  std::random_device rd{};
  std::default_random_engine generator(rd());
  std::uniform_int_distribution distribution{1, 6};

  double price = 100.0;
  const double volatility = 0.05;
  auto next_price = [volatility, &price, &generator, &distribution]() {
    double percent = volatility * distribution(generator);
    price += price * percent;
    return price;
  };
  const auto more_prices = stock_prices::get_prices(100.0, 10, next_price);

  const double step = price / 100;
  std::uniform_int_distribution<> uniform_distrib{-1, +1};
  auto next_uniform_price = [step, &price, &generator, &uniform_distrib]() {
    price += step * uniform_distrib(generator);
    return price;
  };
  const auto even_more_prices =
      stock_prices::get_prices(100.0, 10, next_uniform_price);
}