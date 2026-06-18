//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_ENEMY_H
#define PROYECTO_THECURE_ENEMY_H

#include "Character.h"

using namespace std;

class Enemy : public Character {
public:
    Enemy(string name, int health, int strength)
        : Character(name, health, strength) {}

    int attack() {
        cout << name << " attacks!" << endl;
        return strength / 2;
    }

    void showMissions() {
        cout << "No missions for enemies." << endl;
    }

    void specialAbility() {
        cout << name << " uses a special attack!" << endl;
    }
};


#endif //PROYECTO_THECURE_ENEMY_H