#pragma once

#include <random>
#include <string>

namespace stock_prices {
class Stock {
  std::string name{};
  double last_price{};
  double volatility{};
  std::default_random_engine gen{std::random_device{}()};
  std::normal_distribution<double> distrib{};

 public:
  Stock(const std::string& stock_name, double start_price,
        double start_volatility);

  std::string get_name() const { return name; }

  double next_price();
};
}  // namespace stock_prices