#include <iomanip>
#include <sstream>
#include "PreMadeItem.h"

PreMadeItem::PreMadeItem(std::string name, std::string size) : IceCreamItem(size), name(name) {
  switch(size[0]) {
  case 's': price = 4.00; break;
  case 'm': price = 6.00; break;
  case 'l': price = 7.50; break;
  }
}

PreMadeItem::~PreMadeItem() {}

std::string PreMadeItem::composeItem() {
  std::stringstream ss;
  ss << std::fixed << std::setprecision(2);
  ss << "Pre-made Size: " << size << "\nPre-made Item: " << name << "\n";
  ss << "Price: $" << getPrice() << "\n";

  return ss.str();
}

double PreMadeItem::getPrice() {
  return price;
}

