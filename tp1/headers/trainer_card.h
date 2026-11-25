#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include <string>
#include "card.h"

using namespace std;

class TrainerCard : public Card {
private:
    string trainerEffect;
public:
    TrainerCard(string, string);
    virtual ~TrainerCard() override = default;

    virtual void displayInfo() override;
    void healAll();

};

#endif