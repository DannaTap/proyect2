//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_EXCEPTIONS_H
#define PROYECTO_THECURE_EXCEPTIONS_H


#include <string>

using namespace std;


class FileException {
public:
    string mensaje;
    FileException(string m) {
        mensaje = m;
    }
};

class InvalidOptionException {
public:
    string mensaje;
    InvalidOptionException(string m) {
        mensaje = m;
    }
};

class CharacterDeadException {
public:
    string mensaje;
    CharacterDeadException(string m) {
        mensaje = m;
    }
};

class LevelFailedException {
public:
    string mensaje;
    LevelFailedException(string m) {
        mensaje = m;
    }
};

#endif //PROYECTO_THECURE_EXCEPTIONS_H