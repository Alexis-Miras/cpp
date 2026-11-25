#include "pokemon_card.h"

using namespace std;

PokemonCard::PokemonCard(
    string pokemonName,
    string pokemonType,
    string familyName,
    int evolutionLevel,
    int maxHP,
    int hp,
    vector<tuple<int, int, string, int>> attacks
):
Card(pokemonName),
pokemonType(pokemonType),
familyName(familyName),
evolutionLevel(evolutionLevel),
maxHP(maxHP),
hp(hp),
attacks(attacks)
{
}