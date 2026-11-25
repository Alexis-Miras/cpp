#include <iostream>
#include "trainer_card.h"

using namespace std;

TrainerCard::TrainerCard(string trainerName, string trainerEffect):
Card(trainerName),
trainerEffect(trainerEffect)
{
}

void TrainerCard::healAll() {
    cout << "heal all your action pokemon" << endl;
}
