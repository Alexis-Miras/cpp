#include <iostream>
#include "pokemon_card.h"

using namespace std;

PokemonCard::PokemonCard(
    string pokemonName,
    string pokemonType,
    string familyName,
    int evolutionLevel,
    int maxHP,
    int attackOneCost,
    string attackOneName,
    int attackOneDamage,
    int attackTwoCost,
    string attackTwoName,
    int attackTwoDamage
):
Card(pokemonName),
pokemonType(pokemonType),
familyName(familyName),
evolutionLevel(evolutionLevel),
maxHP(maxHP),
hp(maxHP),
attacks {
    {attackOneCost, 0, attackOneName, attackOneDamage},
    {attackTwoCost, 0, attackTwoName, attackTwoDamage}
}
{
}

void PokemonCard::displayInfo() const {
    cout << "Pokemon Card - Name: " << getCardName()
        << ", Type: " << pokemonType 
        << ", Evolution Level: " << evolutionLevel
        << " of the family \"" << familyName
        << ", HP: " << hp << "\"" << endl;
        
        cout << "Attacks:" << endl;
        for (size_t i = 0; i < attacks.size(); i++) {
            cout << "Attack #" << i << ":" << endl;
            cout << "Attack cost: " << get<0>(attacks[i]) << endl;
            cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
            cout << "Attack description: " << get<2>(attacks[i]) << endl;
            cout << "Attack damage: " << get<3>(attacks[i]) << endl;
        }
}

void PokemonCard::attachEnergy() {
    for (size_t i = 0; i < attacks.size(); i++) {
        get<1>(attacks[i])++;
    }
}

int PokemonCard::getPokemonMaxHP() const {
    return maxHP;
}


int PokemonCard::getPokemonHp() const {
    return hp;
}

void PokemonCard::setPokemonHp(int hp) {
    this->hp = hp;
}

int PokemonCard::getAttacksCount() const {
    return attacks.size();
}

bool PokemonCard::canAttack(int attackIdx) const {
    return get<1>(attacks[attackIdx]) >= get<0>(attacks[attackIdx]);
}

string PokemonCard::getAttackName(int attackIdx) const {
    return get<2>(attacks[attackIdx]);
}

int PokemonCard::getAttackDamage(int attackIdx) const {
    return get<3>(attacks[attackIdx]);
}