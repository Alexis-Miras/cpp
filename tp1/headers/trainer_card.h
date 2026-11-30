#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include <string>
#include <vector>
#include "card.h"
#include "pokemon_card.h"

using namespace std;

class TrainerCard : public Card {
private:
    string trainerEffect;
public:
    TrainerCard(string, string);
    virtual ~TrainerCard() override = default;

    virtual void displayInfo() const override;
    void healAll(vector<PokemonCard*>&);
    string getTrainerEffect() const;

};

#endif