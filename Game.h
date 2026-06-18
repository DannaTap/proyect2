//
// Created by danna on 17/6/2026.
//

#ifndef PROYECTO_THECURE_GAME_H
#define PROYECTO_THECURE_GAME_H

#include "Archive.h"
#include "Ani.h"
#include "Kev.h"
#include "Enemy.h"
#include "Level.h"
#include "Exceptions.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Game {
private:
    Archive archive;
    Ani ani;
    Kev kev;
    Level levels[10];
    int currentLevel;
    bool cureFound;

public:
    Game() : archive("bitacora.txt") {
        currentLevel = 0;
        cureFound = false;
        loadLevelsFromFile();
    }

    ~Game() {
        archive.close();
    }

    void run() {
        showIntroduction();
        archive.record("Game started");

        for (int i = 0; i < 10; i++) {
            cout << "\n - - - LEVEL " << (i + 1) << ": " << levels[i].name << " - - - " << endl;
            cout << levels[i].description << endl;

            bool success = false;
            switch (i) {
                case 0: success = level1(); break;
                case 1: success = level2(); break;
                case 2: success = level3(); break;
                case 3: success = level4(); break;
                case 4: success = level5(); break;
                case 5: success = level6(); break;
                case 6: success = level7(); break;
                case 7: success = level8(); break;
                case 8: success = level9(); break;
                case 9: success = level10(); break;
            }

            if (!success) {
                cout << "\nYou failed the level!" << endl;
                archive.record("Failed at level");
                throw LevelFailedException("Failed at the ongoing level ");
            }

            levels[i].completed = true;
            archive.record("Level completed");
            currentLevel = i + 1;

            if (i == 9) {
                cureFound = true;
                archive.record("CURE FOUND! Ani is cured!");
            }

            cout << "\nPress ENTER to continue to the next level...";
            cin.get();
        }

        generateFinalReport();
    }


private:

    void loadLevelsFromFile() {
        ifstream file("niveles.txt");
        if (!file) {
            throw FileException("Could not open: niveles.txt");
        }

        for (int i = 0; i < 10 && !file.eof(); i++) {
            int num;
            string name, desc;
            file >> num;
            file.ignore();
            getline(file, name);
            getline(file, desc);
            levels[i] = Level(num, name, desc);
        }
        file.close();
    }

    void showIntroduction() {
        cout << "\n- - - - - - - - - - - - - - - - - - - - - - - - - - - -" << endl;
        cout << "                THE CURE" << endl;
        cout << "- - - - - - - - - - - - - - - - - - - - - - - - - - - -" << endl;
        cout << "\nLegends speak of a hidden village beyond the known lands." << endl;
        cout << "Ani was born there with a strange illness." << endl;
        cout << "People called her a witch. She has less than a year to live." << endl;
        cout << "Her friend Kev, a loyal knight, offers to help her find a cure." << endl;
        cout << "\nPress ENTER to start the adventure...";
        cin.get();
    }

    void generateFinalReport() {
        archive.generateReport(&ani, &kev, cureFound);
        cout << "\n - - - GAME COMPLETED "
                "- - - " << endl;
        cout << "Levels completed: " << currentLevel << "/10" << endl;
    }

    bool level1() {
        cout << "\nMISSION: Prepare for the journey" << endl;
        cout << "Select a character:" << endl;
        cout << "1. Ani" << endl;
        cout << "2. Kev" << endl;

        int choice;
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            cout << "\n--- Ani's Missions ---" << endl;
            ani.showMissions();
            for (int i = 0; i < 3; i++) {
                cout << "\nPress ENTER to complete mission " << (i + 1) << "...";
                cin.get();
                cout << "Mission completed!" << endl;
                archive.record("Ani completed mission");
            }
        } else if (choice == 2) {
            cout << "\n--- Kev's Missions ---" << endl;
            kev.showMissions();
            for (int i = 0; i < 3; i++) {
                cout << "\nPress ENTER to complete mission " << (i + 1) << "...";
                cin.get();
                cout << "Mission completed!" << endl;
                archive.record("Kev completed mission ");
            }
        } else {
            throw InvalidOptionException("Invalid option ");
        }

        cout << "\nAfter several days of preparation, Ani and Kev leave their home." << endl;
        cout << "Their destination is an ancient library." << endl;
        archive.record("Level 1 completed");
        return true;
    }

    bool level2() {
        cout << "\nMISSION: Travel to the Ancient Library" << endl;

        for (int i = 0; i < 3; i++) {
            cout << "Progress: " << i << "/3" << endl;
            cout << "Press ENTER to travel...";
            cin.get();
            archive.record("Traveled");
        }

        cout << "\nProgress: 3/3" << endl;
        cout << "MISSION COMPLETED!" << endl;
        cout << "\n\"The journey is exhausting, but they finally see the Ancient Library.\"" << endl;
        archive.record("Level 2 completed");
        return true;
    }

    bool level3() {
        cout << "\nMISSION: Search and study books" << endl;

        cout << "\n--- Kev searches for books ---" << endl;
        for (int i = 0; i < 6; i++) {
            cout << "Books searched: " << i << "/6" << endl;
            cout << "Press ENTER to search...";
            cin.get();
            archive.record("Kev searched book");
        }
        cout << "Books searched: 6/6 - COMPLETED!" << endl;

        cout << "\n--- Ani reads the books ---" << endl;
        for (int i = 0; i < 6; i++) {
            cout << "Books studied: " << i << "/6" << endl;
            cout << "Press ENTER to study...";
            cin.get();
            ani.studyBook();
            archive.record("Ani studied book ");
        }
        cout << "Books studied: 6/6 - COMPLETED!" << endl;

        cout << "\n\"Ani finds a name: Elder Rowan. They decide to look for him.\"" << endl;
        archive.record("Level 3 completed");
        return true;
    }

    bool level4() {
        cout << "\nMISSION: Find Elder Rowan's location" << endl;

        string missions[] = {"Find the map", "Copy the directions", "Prepare for journey"};

        for (int i = 0; i < 3; i++) {
            cout << "\n" << missions[i] << "... Press ENTER";
            cin.get();
            cout << "Mission completed!" << endl;
            archive.record("Completed: " + missions[i]);
        }

        cout << "\n\"Hidden between damaged pages, Ani discovers a map.\"" << endl;
        cout << "\"The map points toward a remote village beyond the mountains.\"" << endl;
        archive.record("Level 4 completed");
        return true;
    }

    bool level5() {
        cout << "\nMISSION: Meet Elder Rowan" << endl;

        cout << "\nFind Elder Rowan... Press ENTER";
        cin.get();
        cout << "Mission completed!" << endl;
        archive.record("Found Elder Rowan");

        cout << "\nLearn about the illness... Press ENTER";
        cin.get();
        cout << "Mission completed!" << endl;
        archive.record("Learned about the illness");

        cout << "\n\"Elder Rowan reveals the truth.\"" << endl;
        cout << "\"The witches never existed. They were victims of a rare illness.\"" << endl;
        cout << "\"A cure exists, but requires 5 rare ingredients scattered worldwide.\"" << endl;
        archive.record("Level 5 completed");
        return true;
    }

    bool level6() {
        cout << "\nMISSION: Obtain the Silver Leaf" << endl;

        for (int i = 0; i < 5; i++) {
            cout << "Silver Leaves collected: " << i << "/5" << endl;
            cout << "Press ENTER to search...";
            cin.get();
            archive.record("Silver Leaf collected");
        }
        cout << "Silver Leaves collected: 5/5 - COMPLETED!" << endl;

        cout << "\n\"A mysterious traveler watches them from a distance.\"" << endl;
        archive.record("Level 6 completed");
        return true;
    }

    bool level7() {
        cout << "\nMISSION: Obtain seeds from a strange flower" << endl;

        for (int i = 0; i < 5; i++) {
            cout << "Seeds collected: " << i << "/5" << endl;
            cout << "Press ENTER to collect...";
            cin.get();
            archive.record("Seeds 5/5 collected");
        }
        cout << "Seeds collected: 5/5 - COMPLETED!" << endl;

        cout << "\n\"The mysterious traveler appears again.\"" << endl;
        cout << "\"They feel someone is following them.\"" << endl;
        archive.record("Level 7 completed");
        return true;
    }

    bool level8() {
        cout << "\nMISSION: Obtain Gold sunflower oil" << endl;

        for (int i = 0; i < 5; i++) {
            cout << "Bottles of oil collected: " << i << "/5" << endl;
            cout << "Press ENTER to collect...";
            cin.get();
            archive.record("Oil bottle collected");
        }
        cout << "Bottles of oil collected: 5/5 - COMPLETED!" << endl;

        cout << "\n\"The mysterious traveler attacks! Kev defends Ani!\"" << endl;

        Enemy stranger("Mysterious Guy", 100, 20);
        cout << "\n - - - BATTLE - - - " << endl;

        while (stranger.isAlive() && kev.isAlive()) {
            cout << "\nStranger HP: " << stranger.health << endl;
            cout << "Kev HP: " << kev.health << endl;
            cout << "Press ENTER to attack...";
            cin.get();

            int damage = kev.strength / 2;
            if (kev.swordRepaired) {
                damage += 10;
            }
            stranger.takeDamage(damage);
            cout << "Kev dealt " << damage << " damage!" << endl;
            archive.record("Kev attacked ");

            if (stranger.isAlive()) {
                int enemyDamage = stranger.attack();
                kev.takeDamage(enemyDamage);
                archive.record("Stranger attacked");
            }
        }

        if (!stranger.isAlive()) {
            cout << "\nStranger HP: 0 - DEFEATED!" << endl;
            archive.record("Stranger defeated!");
        } else {
            cout << "\nKev was defeated!" << endl;
            archive.record("Kev was defeated!");
            throw CharacterDeadException("Kev was defeated in battle!");
        }

        archive.record("Level 8 completed");
        return true;
    }

    bool level9() {
        cout << "\nMISSION: Find the final ingredients" << endl;

        string ingredients[] = {"Stone of Dawn", "Golden Mushroom"};

        for (int i = 0; i < 2; i++) {
            cout << "Progress: " << i << "/2" << endl;
            cout << "Press ENTER to search for " << ingredients[i] << "...";
            cin.get();
            cout << "Found: " << ingredients[i] << "!" << endl;
            archive.record("Found " + ingredients[i]);
        }
        cout << "Progress: 2/2 - COMPLETED!" << endl;

        cout << "\n\"With all ingredients collected, they return to Elder Rowan.\"" << endl;
        archive.record("Level 9 completed");
        return true;
    }

    bool level10() {
        cout << "\nMISSION: Create the antidote" << endl;

        for (int i = 0; i < 5; i++) {
            cout << "Ingredients added: " << i << "/5" << endl;
            cout << "Press ENTER to add an ingredient...";
            cin.get();
            archive.record("Ingredient added");
        }
        cout << "Ingredients added: 5/5 - ANTIDOTE COMPLETED!" << endl;

        cout << "\nPress ENTER for Ani to drink the cure...";
        cin.get();

        ani.cureSelf();
        archive.record("Ani drank the cure!!");

        cout << "\n - - - ENDING - - - " << endl;
        cout << "\"For the first time in her life, Ani felt free from the illness.\"" << endl;
        cout << "\"Together, Ani and Kev made a promise.\"" << endl;
        cout << "\"They would travel the world searching for every 'witch'.\"" << endl;
        cout << "\"They would share the cure.\"" << endl;
        cout << "\n\"Their adventure had ended... but a new one had started.\"" << endl;

        archive.record("Level 10 completed - GAME COMPLETED!");
        return true;
    }
};


#endif //PROYECTO_THECURE_GAME_H