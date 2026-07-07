#ifndef GAME_H
#define GAME_H

#include "Fighter.h"

class Game{

private:
    Fighter player;
    Fighter bot;
    int playerChoice;

public:
    void setFighter(string s, int x, int a);

    void setBot();

    bool playerAlive();

    bool botAlive();

    void endPlayerTurn();

    bool playerTurn(int x);

    bool botTurn();

    void display();
};

#endif