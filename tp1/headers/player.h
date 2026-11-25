#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>
#include <card.h>
#include <pokemon_card.h>

using namespace std;

class Player {
private:
    string playerName;
    vector<Card*> benchCards;
    vector<PokemonCard*> benchCards;
public:
    Player(string);
    // virtual ~Player() override = default;
};

#endif