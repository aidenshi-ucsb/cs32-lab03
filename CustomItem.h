#ifndef CUSTOMITEM_H
#define CUSTOMITEM_H

#include <map>

#include "IceCreamItem.h"

class CustomItem : public IceCreamItem {
 public:
  CustomItem(std::string size);
  virtual ~CustomItem();
  void addTopping(std::string topping);

  std::string composeItem() override;
  double getPrice() override;
 protected:
  std::map<std::string, int> toppings;
};

#endif
