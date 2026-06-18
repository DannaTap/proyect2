//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_LEVEL_H
#define PROYECTO_THECURE_LEVEL_H


#include <string>
#include <iostream>

using namespace std;

class Level {
public:
    int number;
    string name;
    string description;
    bool completed;

    Level() {
        number = 0;
        name = "";
        description = "";
        completed = false;
    }

    Level(int num, string name, string desc) {
        number = num;
        this->name = name;
        description = desc;
        completed = false;
    }

};



#endif //PROYECTO_THECURE_LEVEL_H