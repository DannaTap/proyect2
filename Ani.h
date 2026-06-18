//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_ANI_H
#define PROYECTO_THECURE_ANI_H

#include "Character.h"

using namespace std;

class Ani : public Character
{
public:
    int illness;
    int knowledge;

    Ani() : Character("Ani", 80, 30)
    {
        illness = 60;
        knowledge = 0;
    }

    void studyBook()
    {
        knowledge += 10;
        cout << "Ani studied a book. Knowledge: " << knowledge << endl;
    }

    void cureSelf()
    {
        illness -= 20;
        if (illness < 0) illness = 0;
        cout << "Ani cured heself. Illness: " << illness << endl;
    }

    void showMissions()
    {
        cout << "1. Study the route" << endl;
        cout << "2. Prepare medicine" << endl;
        cout << "3. Prepare travel supplies" << endl;
    }

    void specialAbility()
    {
    }
};

#endif //PROYECTO_THECURE_ANI_H
