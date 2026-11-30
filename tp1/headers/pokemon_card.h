#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include <string>
#include <vector>
#include <tuple>
#include "card.h"

using namespace std;

class PokemonCard : public Card {
private:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;

    // int energyCost, int currentEnergyCost ,string attackDescription, int attackDamage
    vector<tuple<int, int, string, int>> attacks;

public:
    PokemonCard(string, string, string, int, int, int, string, int, int, string, int);
    // PokemonCard("Bulbasaur", "Grass", "Bulbasaur", 1, 100, 2, "Leech Seed", 15, 3, "Vine Whip", 25)
    virtual ~PokemonCard() override = default;

    virtual void displayInfo() override;
    void attachEnergy();
    int getPokemonMaxHP() const;
    int getPokemonHp() const;
    void setPokemonHp(int);

};

#endif