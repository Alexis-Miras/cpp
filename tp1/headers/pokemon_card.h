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
    PokemonCard(string, string, string, int, int, int, vector<tuple<int, int, string, int>>);
    virtual ~PokemonCard() override = default;

    virtual void displayInfo() override;

};

#endif