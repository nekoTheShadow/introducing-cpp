#include <iostream>
#include <print>

#include "events.h"
#include "historical_prices.h"
#include "stock.h"
#include "trade.h"

int main() {
  using namespace stock_prices;

  auto hasher = std::hash<stock_prices::Nothing>{};
  std::println("{}", hasher(stock_prices::Nothing{}));

  std::unique_ptr<Asset> asset{std::make_unique<Stock>("Coffee", 4.8, 0.0113)};
  Exchange exchange{1, std::move(asset)};
  auto profit = trading_game(exchange);
  std::println("Total profit ${:.2f}", profit);
  std::println("Game over");
  std::println("Rerun? [y]es n[o]?");

  char choice;
  std::cin >> choice;
  if (choice == 'y') {
    Exchange historical_exchange{
        1, std::make_unique<HistoricalPrices>(exchange.get_prices())};
    profit = trading_game(historical_exchange);
    std::println("Total profit ${:.2f}", profit);
    std::println("Game over");
  }
}