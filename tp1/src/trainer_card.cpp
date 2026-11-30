#include <iostream>
#include "trainer_card.h"

using namespace std;

TrainerCard::TrainerCard(string trainerName, string trainerEffect):
Card(trainerName),
trainerEffect(trainerEffect)
{
}

void TrainerCard::displayInfo() const {
    cout << "Trainer Card - Name: " << getCardName() << ", Effect: " << trainerEffect << endl;
}

void TrainerCard::healAll(vector<PokemonCard*>& actionCards) {
    for (size_t i = 0; i < actionCards.size(); i++) {
        actionCards[i]->setPokemonHp(actionCards[i]->getPokemonMaxHP());
    }
}

string TrainerCard::getTrainerEffect() const {
    return trainerEffect;
}
