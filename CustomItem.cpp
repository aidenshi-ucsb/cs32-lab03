#include <iomanip>
#include <sstream>

#include "CustomItem.h"

CustomItem::CustomItem(std::string size) : IceCreamItem(size) {
  switch(size[0]) {
  case 's': price = 3.00; break;
  case 'm': price = 5.00; break;
  case 'l': price = 6.50; break;
  }
}

CustomItem::~CustomItem() {}

void CustomItem::addTopping(std::string topping) {
  toppings[topping] += 1;
}

std::string CustomItem::composeItem() {
  std::stringstream ss;
  ss << std::fixed << std::setprecision(2);
  ss << "Custom Size: " << size << "\nToppings:\n";
  for (auto pair : toppings) {
    ss << pair.first << ": " << std::to_string(pair.second) << " oz\n";
  }
  ss << "Price: $" << getPrice() << "\n";

  return ss.str();
}

double CustomItem::getPrice() {
  double total_price = price;
  for (auto pair : toppings) total_price += pair.second * 0.40;
  return total_price;
}
