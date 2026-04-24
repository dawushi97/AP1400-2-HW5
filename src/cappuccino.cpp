#include "cappuccino.h"

Cappuccino::Cappuccino() {
    name = "Cappuccino";
    ingredients.push_back(new Espresso{2});
    ingredients.push_back(new Milk{2});
    ingredients.push_back(new MilkFoam{1});
}

Cappuccino::Cappuccino(const Cappuccino& other) : EspressoBased(other) {
    for (const auto& s : other.side_items)
        side_items.push_back(s->clone());
}

Cappuccino& Cappuccino::operator=(const Cappuccino& other) {
    if (this == &other) return *this;
    EspressoBased::operator=(other);
    for (auto* s : side_items)
        delete s;
    side_items.clear();
    for (const auto& s : other.side_items)
        side_items.push_back(s->clone());
    return *this;
}

Cappuccino::~Cappuccino() {
    for (auto* s : side_items)
        delete s;
    side_items.clear();
}

std::string Cappuccino::get_name() {
    return name;
}

double Cappuccino::price() {
    double total = 0;
    for (auto* i : ingredients)
        total += i->price();
    for (auto* s : side_items)
        total += s->price();
    return total;
}

void Cappuccino::add_side_item(Ingredient* side) {
    side_items.push_back(side);
}

std::vector<Ingredient*>& Cappuccino::get_side_items() {
    return side_items;
}
