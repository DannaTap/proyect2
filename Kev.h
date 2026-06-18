//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_KEV_H
#define PROYECTO_THECURE_KEV_H


#include "Character.h"

using namespace std;

class Kev : public Character {
public:
    bool swordRepaired;
    int morale;

    Kev() : Character("Kev", 120, 50) {
        swordRepaired = false;
        morale = 100;
    }

    void showMissions() {
        cout << "1. Gather food" << endl;
        cout << "2. Gather wood" << endl;
        cout << "3. Prepare the horse" << endl;
    }

    void specialAbility() {
    }
};

#endif //PROYECTO_THECURE_KEV_H