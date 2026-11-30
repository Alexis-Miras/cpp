#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include <string>
#include "card.h"

using namespace std;

class EnergyCard : public Card {
private:
    string energyType;
public:
    EnergyCard(string);
    virtual ~EnergyCard() override = default;

    virtual void displayInfo() const override;
    string getEnergyType() const;

};

#endif