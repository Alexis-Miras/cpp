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
    virtual ~PokemonCard() override = default;

    virtual void displayInfo() const override;
    void attachEnergy();
    int getPokemonMaxHP() const;
    int getPokemonHp() const;
    void setPokemonHp(int);
    int getAttacksCount() const;
    bool canAttack(int attackIdx) const;
    string getAttackName(int attackIdx) const;
    int getAttackDamage(int attackIdx) const;

};

#endif