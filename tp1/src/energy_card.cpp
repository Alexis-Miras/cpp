#include <iostream>
#include "energy_card.h"

using namespace std;

EnergyCard::EnergyCard(string energyType):
Card("Energy"),
energyType(energyType)
{
}

void EnergyCard::displayInfo() const {
    cout << "Energy Card - Name: " << getCardName() << ", Type: " << energyType << endl;
}

string EnergyCard::getEnergyType() const {
    return energyType;
}