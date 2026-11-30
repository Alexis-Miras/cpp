#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>
#include "card.h"
#include "pokemon_card.h"

using namespace std;

class Player {
private:
    string playerName;
    vector<Card*> benchCards;
    vector<PokemonCard*> actionCards;
public:
    Player(string);
    virtual ~Player() = default;

    void addCardToBench(Card*);
    void activatePokemonCard(int);
    void attachEnergyCard(int, int);
    void displayBench();
    void displayAction();
    void attack(int, int, Player&, int);
    void useTrainer(int);
};

#endif