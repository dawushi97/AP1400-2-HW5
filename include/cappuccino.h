#ifndef CAPPUCCINO
#define CAPPUCCINO

#include "espresso_based.h"
#include "sub_ingredients.h"

class Cappuccino : public EspressoBased {
public:
    Cappuccino();
    Cappuccino(const Cappuccino& other);
    Cappuccino& operator=(const Cappuccino& other);
    ~Cappuccino() override;

    std::string get_name() override;
    double price() override;

    void add_side_item(Ingredient* side);
    std::vector<Ingredient*>& get_side_items();

private:
    std::vector<Ingredient*> side_items;
};

#endif // CAPPUCCINO
