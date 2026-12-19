#include <iostream>
#include <print>
#include <vector>

#include "stock.h"

int main() {
  using namespace stock_prices;
  std::vector<Stock> stocks;
  stocks.push_back(Stock{"Coffee", 4.8, 0.0113});

  for (auto& stock : stocks) {
    std::println("{}: {}", stock.get_name(), stock.next_price());
  }
}