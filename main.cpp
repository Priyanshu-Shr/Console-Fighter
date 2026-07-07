#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

#include "Game.h"

using namespace std;

int main()
{
    int n;
    Game s;

    srand(time(0));

    // Title Screen
    cout << "=========================================" << endl;
    cout << "         CONSOLE FIGHTER" << endl;
    cout << "      Tekken-Inspired Battle Game" << endl;
    cout << "=========================================" << endl;
    cout << endl;

    cout << "Press Enter To Start: ";
    cin.get();

    cout << "\nLoading";
    Sleep(500);

    cout << ".";
    Sleep(500);

    cout << ".";
    Sleep(500);

    cout << ".";
    Sleep(500);

    system("cls");

    cout << "=============================" << endl;
    cout << "     CHOOSE YOUR FIGHTER     " << endl;
    cout << "=============================" << endl;
    cout << endl;

    cout << "[1]. Jett" << endl;
    cout << "[2]. Iso" << endl;
    cout << "[3]. Chamber" << endl;
    cout << "[4]. Reyna" << endl;
    cout << "[5]. Neon" << endl;

    cout << "Enter Your Choice: ";
    cin >> n;

    switch(n)
    {
    case 1:
        s.setFighter("Jett",100,1);
        break;

    case 2:
        s.setFighter("Iso",100,2);
        break;

    case 3:
        s.setFighter("Chamber",100,3);
        break;

    case 4:
        s.setFighter("Reyna",100,4);
        break;

    case 5:
        s.setFighter("Neon",100,5);
        break;

    default:
        cout << "Invalid Choice!" << endl;
        return 0;
    }

    Sleep(1000);

    cout << "Bot Thinking";
    Sleep(500);

    cout << ".";
    Sleep(500);

    cout << ".";
    Sleep(500);

    cout << ".";
    Sleep(500);

    cout << endl;

    s.setBot();

    Sleep(1000);

    cout << "\nArena Loading";
    Sleep(500);

    cout << ".";
    Sleep(500);

    cout << ".";
    Sleep(500);

    cout << ".";
    Sleep(500);

    system("cls");

    cout << "====================" << endl;
    cout << "---BATTLE BEGINS---" << endl;
    cout << "====================" << endl;

    while(s.playerAlive() && s.botAlive())
    {
        int choice;

        cout << "=================================" << endl;
        cout << "Your Turn" << endl;
        cout << "=================================" << endl;

        bool validChoice = false;

        while(!validChoice)
        {
            cout << "1. Punch" << endl;
            cout << "2. Kick" << endl;
            cout << "3. Special" << endl;

            cout << "Enter Your Choice: ";
            cin >> choice;

            validChoice = s.playerTurn(choice);
        }

        s.endPlayerTurn();

        if(s.botAlive())
        {
            cout << "Bot Thinking";
            Sleep(500);

            cout << ".";
            Sleep(500);

            cout << ".";
            Sleep(500);

            cout << ".";
            Sleep(500);

            cout << endl;

            bool botValid = false;

            while(!botValid)
            {
                botValid = s.botTurn();
            }
        }

        Sleep(1000);

        s.display();

        Sleep(1000);
    }

    if(s.playerAlive())
    {
        cout << "==================" << endl;
        cout << "   YOU WIN!   " << endl;
        cout << "==================" << endl;
    }
    else
    {
        cout << "==================" << endl;
        cout << "   BOT WINS   " << endl;
        cout << "==================" << endl;
    }

    return 0;
}