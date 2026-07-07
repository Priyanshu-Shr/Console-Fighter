#include "Game.h"

#include <iostream>
#include <cstdlib>
#include <windows.h>

using namespace std;

void Game::setFighter(string s, int x, int a)
{
    player.setName(s);
    player.setHealth(x);
    playerChoice = a;

    cout << "====Fighter Selected====" << endl;
    cout << "Name : " << player.getName() << endl;
    cout << "Health: " << player.getHealth() << endl;
    cout << "========================" << endl;
}

void Game::setBot()
{
    int choice;

    do
    {
        choice = rand() % 5 + 1;
    }
    while(choice == playerChoice);

    switch(choice)
    {
    case 1:
        bot.setName("Jett");
        bot.setHealth(100);
        break;

    case 2:
        bot.setName("Iso");
        bot.setHealth(100);
        break;

    case 3:
        bot.setName("Chamber");
        bot.setHealth(100);
        break;

    case 4:
        bot.setName("Reyna");
        bot.setHealth(100);
        break;

    case 5:
        bot.setName("Neon");
        bot.setHealth(100);
        break;
    }

    cout << "===========" << endl;
    cout << "Bot Selected:" << endl;
    cout << "Name: " << bot.getName() << endl;
    cout << "Health: " << bot.getHealth() << endl;
    cout << "===========" << endl;
}

bool Game::playerAlive()
{
    return player.isAlive();
}

bool Game::botAlive()
{
    return bot.isAlive();
}

void Game::endPlayerTurn()
{
    player.reduceCooldown();
}

bool Game::playerTurn(int x)
{
    int temp2;

    switch(x)
    {
    case 1:

        if(player.isMiss())
        {
            cout << endl;
            cout << "=================================" << endl;
            cout << "\nPunch Missed\n" << endl;
            cout << "=================================" << endl;
            Sleep(1000);
            cout << endl;
            return true;
        }
        else if(player.isCritical())
        {
            temp2 = 2 * player.punch();

            cout << "=================================" << endl;
            cout << "\nCritical Hit\n" << endl;
            cout << "\nDamage: " << temp2 << endl;
            cout << "=================================" << endl;
            cout << endl;
        }
        else
        {
            temp2 = player.punch();

            Sleep(1000);

            cout << "=================================" << endl;
            cout << "\nYou chose Punch and did "
                 << temp2 << " damage" << endl;
            cout << "=================================" << endl;
            cout << endl;
        }

        break;

    case 2:

        if(player.isMiss())
        {
            cout << endl;
            cout << "=================================" << endl;
            cout << "\nKick Missed\n" << endl;
            cout << "=================================" << endl;
            Sleep(1000);
            cout << endl;
            return true;
        }
        else if(player.isCritical())
        {
            temp2 = 2 * player.kick();

            cout << "=================================" << endl;
            cout << "\nCritical Hit\n" << endl;
            cout << "\nDamage: " << temp2 << endl;
            cout << "=================================" << endl;
            cout << endl;
        }
        else
        {
            temp2 = player.kick();

            Sleep(1000);

            cout << "=================================" << endl;
            cout << "\nYou chose Kick and did "
                 << temp2 << " damage" << endl;
            cout << "=================================" << endl;
            cout << endl;
        }

        break;

    case 3:

        if(player.canUseSpecial())
        {
            temp2 = player.special();

            Sleep(1000);

            cout << "=======================================" << endl;
            cout << "You chose Special and did "
                 << temp2 << " damage" << endl;
            cout << "=======================================" << endl;
            cout << endl;

            player.startCooldown();
        }
        else
        {
            cout << "=======================================" << endl;
            cout << "\nSpecial is on Cooldown\n" << endl;
            cout << "Turns Left: "
                 << player.getCooldown() << endl;
            cout << "=======================================" << endl;
            cout << endl;

            return false;
        }

        break;

    default:

        cout << "\nInvalid Choice!\n" << endl;
        return false;
    }

    bot.damage(temp2);

    return true;
}

bool Game::botTurn()
{
    bot.reduceCooldown();

    int x = rand() % 3 + 1;
    int temp2;

    switch(x)
    {
    case 1:

        if(bot.isMiss())
        {
            cout << "=================================" << endl;
            cout << "\nBot Missed\n" << endl;
            cout << "=================================" << endl;
            return true;
        }
        else if(bot.isCritical())
        {
            temp2 = 2 * bot.punch();

            cout << "=================================" << endl;
            cout << "\nCritical Hit\n" << endl;
            cout << "Damage: " << temp2 << endl;
            cout << "=================================" << endl;
            cout << endl;
        }
        else
        {
            temp2 = bot.punch();

            Sleep(1000);

            cout << "=================================" << endl;
            cout << "Bot Chose Punch and did "
                 << temp2 << " damage" << endl;
            cout << "=================================" << endl;
            cout << endl;
        }

        break;

    case 2:

        if(bot.isMiss())
        {
            cout << "=================================" << endl;
            cout << "\nBot Missed\n" << endl;
            cout << "=================================" << endl;
            return true;
        }
        else if(bot.isCritical())
        {
            temp2 = 2 * bot.kick();

            cout << "=================================" << endl;
            cout << "\nCritical Hit\n" << endl;
            cout << "Damage: " << temp2 << endl;
            cout << "=================================" << endl;
            cout << endl;
        }
        else
        {
            temp2 = bot.kick();

            Sleep(1000);

            cout << "=================================" << endl;
            cout << "Bot Chose Kick and did "
                 << temp2 << " damage" << endl;
            cout << "=================================" << endl;
            cout << endl;
        }

        break;

    case 3:

        if(bot.canUseSpecial())
        {
            temp2 = bot.special();

            Sleep(1000);

            cout << "=======================================" << endl;
            cout << "Bot Chose Special and did "
                 << temp2 << " damage" << endl;
            cout << "=======================================" << endl;
            cout << endl;

            bot.startCooldown();
        }
        else
        {
            x = rand() % 2 + 1;

            if(x == 1)
            {
                temp2 = bot.punch();

                cout << "=================================" << endl;
                cout << "Bot wanted to use Special, but it was on cooldown!" << endl;
                cout << "Bot used Punch instead." << endl;
                cout << "Damage: " << temp2 << endl;
                cout << "=================================" << endl;
            }
            else
            {
                temp2 = bot.kick();

                cout << "=================================" << endl;
                cout << "Bot wanted to use Special, but it was on cooldown!" << endl;
                cout << "Bot used Kick instead." << endl;
                cout << "Damage: " << temp2 << endl;
                cout << "=================================" << endl;
            }
        }

        break;
    }

    player.damage(temp2);

    return true;
}

void Game::display()
{
    cout << "============" << endl;
    cout << player.getName() << ": " << player.getHealth() << endl;
    cout << bot.getName() << ": " << bot.getHealth() << endl;
    cout << "============" << endl;
}