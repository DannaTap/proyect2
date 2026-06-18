//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_CHARACTER_H
#define PROYECTO_THECURE_CHARACTER_H


#include <string>
#include <iostream>

using namespace std;

class Character
{
public:
    string name;
    int health;
    int maxHealth;
    int strength;

    Character(string name, int health, int strength)
    {
        this->name = name;
        this->health = health;
        this->maxHealth = health;
        this->strength = strength;
    }

    virtual ~Character()
    {
    }

    void takeDamage(int damage)
    {
        health -= damage;
        if (health < 0) health = 0;
    }

    void heal(int amount)
    {
        health += amount;
        if (health > maxHealth) health = maxHealth;
    }

    bool isAlive()
    {
        return health > 0;
    }

    virtual void showMissions() = 0;
    virtual void specialAbility() = 0;
};


#endif //PROYECTO_THECURE_CHARACTER_H
