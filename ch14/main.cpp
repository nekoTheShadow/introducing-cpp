#include <iostream>
#include <print>

#include "events.h"
#include "historical_prices.h"
#include "stock.h"
#include "trade.h"

int main() {
  using namespace stock_prices;

  // Event event{FixedFine{10.0}};
  // if (std::holds_alternative<FixedFine>(event)) {
  //   std::println("A fine");
  // }

  // FixedFine fixed_fine_by_type = std::get<FixedFine>(event);
  // std::println("{}", fixed_fine_by_type.fine);

  // FixedFine fixed_fine_by_index = std::get<1>(event);
  // std::println("{}", fixed_fine_by_index.fine);

  // Event another_event{};
  // if (std::holds_alternative<Nothing>(another_event)) {
  //   std::println("Nothing");
  // }

  // another_event = InterestPayment{0.04};
  // if (std::holds_alternative<InterestPayment>(another_event)) {
  //   std::println("A interest payment");
  //   std::println("interest {}",
  //                std::get<InterestPayment>(another_event).percent);
  // }

  // Event event{Gift{25.00}};
  // double funds{0.0};
  // std::visit(EventVisitor{funds}, event);
  // std::println("funds {}", funds);
  // std::visit(EventVisitor{funds}, Event{"You won a free magazine"});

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