#include <iostream>
#include "player.h"
#include <energy_card.h>

using namespace std;

Player::Player(string playerName):
playerName(playerName)
{
}

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int c) {
    if (c < 0 || c >= static_cast<int>(benchCards.size())) {
        cout << "Unvailable action" << endl;
        return;
    }
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[c]);
    if (pokemon != nullptr) {
        actionCards.push_back(pokemon);
        cout << playerName << " is activating a Pokemon Card: " << pokemon->getCardName() << endl;
        benchCards.erase(benchCards.begin() + c);
    }
}

void Player::attachEnergyCard(int actIdx, int bchIdx) {
    if (actIdx < 0 || actIdx >= static_cast<int>(actionCards.size()) ||
        bchIdx < 0 || bchIdx >= static_cast<int>(benchCards.size())) {
        cout << "Unavailable action" << endl;
        return;
    }
    PokemonCard* pokemon = actionCards[actIdx];
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[bchIdx]);

    if (pokemon != nullptr) {
        pokemon->attachEnergy();
        cout << playerName << " is attaching Energy Card of type " << energy->getEnergyType()
        << " to the pokemon " << pokemon->getCardName() << endl;
        benchCards.erase(benchCards.begin() + bchIdx);
    }
}

void Player::displayBench() {
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (size_t i = 0; i < benchCards.size(); i++) {
        benchCards[i]->displayInfo();
    }
}

void Player::displayAction() {
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (size_t i = 0; i < actionCards.size(); i++) {
        actionCards[i]->displayInfo();
    }
}

void Player::attack(int actIdx, int attackIdx, Player& player, int opponentActIdx) {
    if (actIdx < 0 || actIdx >= static_cast<int>(actionCards.size()) ||
        opponentActIdx < 0 || opponentActIdx >= static_cast<int>(player.actionCards.size())) {
        cout << "Unavailable action" << endl;
        return;
    }
    
    PokemonCard* pokemon = actionCards[actIdx];
    PokemonCard* target = player.actionCards[opponentActIdx];

    if (pokemon != nullptr && target != nullptr) {
        int damage = 1;
        target->setPokemonHp(pokemon->getPokemonHp() - damage);

        cout << playerName << " attacking " << player.playerName << "'s Pokemon " << target->getCardName()
        << " with the Pokemon " << pokemon->getCardName() << " with its attack: " << "" << endl;
        cout << "Reducing " << pokemon->getCardName() << " from " 
        << player.playerName << "'s Pokemon's HP" << endl;

        if (target->getPokemonHp() <= 0) {
            cout << "Pokemon " << target->getCardName() << " is fainted" << endl;
            player.actionCards.erase(player.actionCards.begin() + opponentActIdx);
        } else {
            cout << "Pokemon " << target->getCardName() << " is still alive" << endl;
        }
    }
}

void Player::useTrainer(int c) {
    cout << "Test" << endl;
}