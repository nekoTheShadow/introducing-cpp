#include "events.h"

#include <array>
#include <random>

stock_prices::Event stock_prices::generate_event() {
  static std::mt19937 engine{std::random_device{}()};
  std::array<Event, 5> events{Nothing{}, FixedFine{2.5}, Gift{25.00},
                              InterestPayment{0.04}, "You wn a free magazine"};
  std::discrete_distribution<> dist{{60, 10, 10, 10, 10}};
  return events[dist(engine)];
}