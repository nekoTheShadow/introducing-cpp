#include <iostream>
#include <print>
#include <string_view>

// void show_characters_before(const std::string& value, char character) {
//   auto position = value.find(character);
//   if (position == std::string::npos) {
//     std::println("{} not found", character);
//     return;
//   }
//
//   std::string partial = value.substr(0, position);
//   std::println("Before character : {}", partial);
// }

void show_characters_before(std::string_view value, char character) {
  auto position = value.find(character);
  if (position == std::string::npos) {
    std::println("{} not found", character);
    return;
  }

  std::string_view partial = value.substr(0, position);
  std::println("Before character : {}", partial);
}

void main(int argc, char* argv[]) {
  for (int i = 0; i < argc; i++) {
    std::println("Argument {}", argv[i]);
    show_characters_before(argv[i], '/');
    show_characters_before(argv[i], '\\');
  }
}