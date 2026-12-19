#include "stock.h"
#include "trade.h"

int main() {
  using namespace stock_prices;
  auto asset{std::make_unique<Stock>("Cofee", 4.8, 0.0113)};
  test_trades();
}