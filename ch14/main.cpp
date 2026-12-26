#include <print>

#include "events.h"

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

  Event event{Gift{25.00}};
  double funds{0.0};
  std::visit(EventVisitor{funds}, event);
  std::println("funds {}", funds);
  std::visit(EventVisitor{funds}, Event{"You won a free magazine"});
}