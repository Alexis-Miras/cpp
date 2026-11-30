#include "card.h"

using namespace std;

Card::Card(string name):
cardName(name)
{
}

string Card::getCardName() const {
    return cardName;
}