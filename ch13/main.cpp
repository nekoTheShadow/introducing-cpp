#include <iostream>
#include <memory>
#include <print>

#include "asset.h"
#include "historical_prices.h"
#include "stock.h"
#include "trade.h"

int main() {
  using namespace stock_prices;
  // auto coffee{Stock{"Coffee", 4.8, 0.0113}};
  // Asset& asset{coffee};
  // std::println("{}: {}", asset.get_name(), asset.next_price());

  // std::unique_ptr<Asset> asset_pointer{
  //     std::make_unique<Stock>("Coffee", 4.8, 0.0113)};
  // std::println("{}: {}", asset_pointer->get_name(),
  //              asset_pointer->next_price());

  test_stock();
  test_trades();
  std::unique_ptr<Asset> asset{std::make_unique<Stock>("Coffee", 4.8, 0.0113)};
  Exchange exchange{1, std::move(asset)};
  auto profit = trading_game(exchange);
  std::println("Total profit ${:.2f}", profit);
  std::println("Game over");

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