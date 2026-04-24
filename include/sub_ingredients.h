#ifndef SUB_INGREDIENTS_H
#define SUB_INGREDIENTS_H

#include "ingredient.h"
#define DEFCLASS(Name, price_per_unit)                                         \
  class Name : public Ingredient {                                             \
  public:                                                                      \
    Name(size_t units) : Ingredient{price_per_unit, units} {                   \
      this->name = #Name;                                                      \
    }                                                                          \
    std::string get_name() override { return this->name; }                     \
    Ingredient *clone() const override { return new Name(*this); }             \
  };

DEFCLASS(Cinnamon, 5)
DEFCLASS(Chocolate, 5)
DEFCLASS(Sugar, 1)
DEFCLASS(Cookie, 10)
DEFCLASS(Espresso, 15)
DEFCLASS(Milk, 10)
DEFCLASS(MilkFoam, 5)
DEFCLASS(Water, 1)

#endif // SUB_INGREDIENTS_H
