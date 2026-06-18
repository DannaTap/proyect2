//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_AUXCREATEFILEGAME_H
#define PROYECTO_THECURE_AUXCREATEFILEGAME_H

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void createFile() {
    ofstream file("niveles.txt");
    if (!file) {
        cout << "Error: No se pudo crear el archivo niveles.txt" << endl;
        return;
    }

    file << "1" << endl;
    file << "Preparing the Journey" << endl;
    file << "Complete tasks before leaving" << endl;
    file << endl;

    file << "2" << endl;
    file << "The Long Road" << endl;
    file << "Travel to the Ancient Library" << endl;
    file << endl;

    file << "3" << endl;
    file << "The Ancient Library" << endl;
    file << "Search and study books" << endl;
    file << endl;

    file << "4" << endl;
    file << "The Hidden Clue" << endl;
    file << "Find Elder Rowan's location" << endl;
    file << endl;

    file << "5" << endl;
    file << "The Forgotten Village" << endl;
    file << "Meet Elder Rowan" << endl;
    file << endl;

    file << "6" << endl;
    file << "Forest of Mist" << endl;
    file << "Obtain the Silver Leaf" << endl;
    file << endl;

    file << "7" << endl;
    file << "Crystal Lake" << endl;
    file << "Obtain seeds from a flower" << endl;
    file << endl;

    file << "8" << endl;
    file << "Fire Mountain" << endl;
    file << "Obtain Gold sunflower oil" << endl;
    file << endl;

    file << "9" << endl;
    file << "Ancient Ruins" << endl;
    file << "Find final ingredients" << endl;
    file << endl;

    file << "10" << endl;
    file << "The Cure" << endl;
    file << "Create the antidote" << endl;

    file.close();
    cout << "niveles.txt creado" << endl;
}


#endif //PROYECTO_THECURE_AUXCREATEFILEGAME_H