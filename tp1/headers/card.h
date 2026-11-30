#ifndef CARD_H
#define CARD_H

#include <string>

using namespace std;

class Card {
private:
    string cardName; // or protected
public:
    Card(string);
    virtual ~Card() = default;

    virtual void displayInfo() const = 0;
    string getCardName() const;
};

#endif