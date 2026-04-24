#include "mocha.h"

Mocha::Mocha() {
    name = "Mocha";
    ingredients.push_back(new Espresso{2});
    ingredients.push_back(new Milk{2});
    ingredients.push_back(new MilkFoam{1});
    ingredients.push_back(new Chocolate{1});
}

Mocha::Mocha(const Mocha& other) : EspressoBased(other) {
    for (const auto& s : other.side_items)
        side_items.push_back(s->clone());
}

Mocha& Mocha::operator=(const Mocha& other) {
    if (this == &other) return *this;
    EspressoBased::operator=(other);
    for (auto* s : side_items)
        delete s;
    side_items.clear();
    for (const auto& s : other.side_items)
        side_items.push_back(s->clone());
    return *this;
}

Mocha::~Mocha() {
    for (auto* s : side_items)
        delete s;
    side_items.clear();
}

std::string Mocha::get_name() {
    return name;
}

double Mocha::price() {
    double total = 0;
    for (auto* i : ingredients)
        total += i->price();
    for (auto* s : side_items)
        total += s->price();
    return total;
}

void Mocha::add_side_item(Ingredient* side) {
    side_items.push_back(side);
}

std::vector<Ingredient*>& Mocha::get_side_items() {
    return side_items;
}
