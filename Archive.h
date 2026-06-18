//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_ARCHIVE_H
#define PROYECTO_THECURE_ARCHIVE_H
#include <string>
#include <fstream>
#include <iostream>
#include "Exceptions.h"

using namespace std;

class Ani;
class Kev;

class Archive {
private:
    ofstream file;

public:
    Archive(string path) {
        file.open(path);
        if (!file) {
            throw FileException("Could not open: " + path);
        }
        file << "- - - THE CURE - GAME ARCHIVE - - -" << endl;
        file << endl;
    }

    ~Archive() {
        close();
    }

    void record(string event) {
        if (file) {
            file << "[EVENT] " << event << endl;
        }
    }

    void generateReport(Ani* ani, Kev* kev, bool success);

    void close() {
        if (file) {
            file.close();
        }
    }
};


#endif //PROYECTO_THECURE_ARCHIVE_H