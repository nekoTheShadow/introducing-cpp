#include <iostream>
#include <print>
#include <random>

#include "input.h"

void random_experiment() {
  std::random_device rd{};
  std::default_random_engine generator(rd());
  std::uniform_int_distribution distribution{1, 6};
  const int roll = distribution(generator);
  std::println("Dice roll {}", roll);
}

int main() {
  random_experiment();
  stock_prices::test_input();
  const auto prices = stock_prices::get_prices(100.0, 10);
  std::println("Got prices:");
  for (double price : prices) {
    std::println("{}", price);
  }
}