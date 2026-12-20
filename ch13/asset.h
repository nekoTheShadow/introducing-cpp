#pragma once
#include <exception>
#include <string>

namespace stock_prices {
class Asset {
 public:
  virtual ~Asset() = default;
  virtual std::string get_name() const = 0;
  virtual double get_price() const = 0;
  virtual double next_price() = 0;
};

class no_more_prices : public std::exception {};
}  // namespace stock_prices