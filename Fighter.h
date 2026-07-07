#ifndef FIGHTER_H
#define FIGHTER_H

#include <string>
using namespace std;

class Fighter
{
private:
    string name;
    int health;
    int specialCooldown;

public:
    Fighter();

    void setName(string);
    void setHealth(int);

    string getName() const;
    int getHealth() const;

    int punch();
    int kick();
    int special();

    void damage(int);

    bool isAlive() const;
    bool isMiss();
    bool isCritical();

    bool canUseSpecial() const;
    void startCooldown();
    void reduceCooldown();
    int getCooldown() const;
};

#endif