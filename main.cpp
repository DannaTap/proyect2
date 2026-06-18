#include "Game.h"
#include "Exceptions.h"
#include "AuxCreateFileGame.h"
#include <iostream>

using namespace std;

int main() {
    createFile();
    cout << "Jugando..." << endl;
    cout << endl;

    try {
        Game game;
        game.run();

    } catch (FileException& e) {
        cout << "FILE ERROR: " << e.mensaje << endl;
        return 1;

    } catch (InvalidOptionException& e) {
        cout << "OPTION ERROR: " << e.mensaje << endl;
        return 1;

    } catch (CharacterDeadException& e) {
        cout << "CHARACTER ERROR: " << e.mensaje << endl;
        return 1;

    } catch (LevelFailedException& e) {
        cout << "LEVEL ERROR: " << e.mensaje << endl;
        return 1;

    } catch (exception& e) {
        cout << "ERROR: " << e.what() << endl;
        return 1;
    }

    return 0;
};