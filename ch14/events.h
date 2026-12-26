#pragma once

#include <print>
#include <string>
#include <variant>

namespace stock_prices {
struct Nothing {};
struct FixedFine {
  double fine{};
};
struct Gift {
  double gift{};
};
struct InterestPayment {
  double percent{};
};
using Event =
    std::variant<Nothing, FixedFine, Gift, InterestPayment, std::string>;

struct EventVisitor {
  double& funds;
  void operator()(Nothing) {};
  void operator()(const FixedFine& event) {
    std::println("Fixed fine {}", event.fine);
    funds -= event.fine;
  }
  void operator()(const Gift& event) {
    std::println("Gift {}", event.gift);
    funds += event.gift;
  }
  void operator()(const InterestPayment& event) {
    std::println("Interest payment  {}", event.percent * 100);
    funds *= (1.0 + event.percent);
  }
  void operator()(const std::string& message) { std::println("{}", message); }
};

Event generate_event();
}  // namespace stock_prices