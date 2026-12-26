#include "historical_prices.h"

#include <exception>

double stock_prices::HistoricalPrices::next_price() {
  ++index;
  return get_price();
}

double stock_prices::HistoricalPrices::get_price() const {
  if (index == prices.size()) {
    throw std::exception{};
  }
  return prices[index];
}