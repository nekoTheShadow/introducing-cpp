#pragma once

#include <random>
#include <string>

#include "asset.h"

namespace stock_prices {
class Stock : public Asset {
  std::string name{};
  double last_price{};
  double volatility{};
  std::default_random_engine gen;
  std::normal_distribution<double> distrib;

 public:
  Stock(const std::string& stock_name, double start_price,
        double start_volatility);

  Stock(const Stock& other) = delete;
  Stock(Stock&& other) noexcept = default;

  Stock& operator=(const Stock& other) = delete;
  Stock& operator=(Stock&& other) noexcept = default;

  double get_price() const override { return last_price; }
  std::string get_name() const override { return name; }

  double next_price() override;
};
void test_stock();
}  // namespace stock_prices