//
// Created by danna on 17/6/2026.
//
#include "Archive.h"
#include "Ani.h"
#include "Kev.h"
#include "Exceptions.h"
#include <fstream>
#include <iostream>

using namespace std;

void Archive::generateReport(Ani* ani, Kev* kev, bool success) {
    ofstream report("report_final.txt");
    if (!report) {
        throw FileException("Could not open: report_final.txt");
    }

    report << " - - - -  THE CURE - FINAL REPORT - - - -" << endl;
    report << endl;
    report << "Ani:" << endl;
    report << "  Health: " << ani->health << "/" << ani->maxHealth << endl;
    report << "  Illness: " << ani->illness << endl;
    report << "  Knowledge: " << ani->knowledge << endl;
    report << endl;
    report << "Kev:" << endl;
    report << "  Health: " << kev->health << "/" << kev->maxHealth << endl;


    if (kev->swordRepaired) {
        report << "  Sword Repaired: Yes" << endl;
    } else {
        report << "  Sword Repaired: No" << endl;
    }

    report << "  Morale: " << kev->morale << endl;
    report << endl;

    if (success) {
        report << "Cure Found: YES" << endl;
    } else {
        report << "Cure Found: NO" << endl;
    }
    report << endl;

    if (success) {
        report << "ENDING: Ani was cured!" << endl;
        report << "She and Kev promised to travel the world" << endl;
        report << "searching for others suffering from the illness." << endl;
    } else {
        report << "ENDING: The adventure was not completed." << endl;
    }
    report.close();
}