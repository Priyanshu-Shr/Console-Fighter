#include "Fighter.h"

#include <cstdlib>

Fighter::Fighter() {
    specialCooldown = 0;
}

void Fighter::setName(string s) {
    this->name = s;
}

void Fighter::setHealth(int n) {
    this->health = n;
}

string Fighter::getName() const {
    return this->name;
}

int Fighter::getHealth() const {
    return this->health;
}

int Fighter::punch() {
    return rand() % 11 + 5;
}

int Fighter::kick() {
    return rand() % 11 + 10;
}

int Fighter::special() {
    return rand() % 11 + 25;
}

void Fighter::damage(int x) {
    health -= x;

    if (health <= 0) {
        health = 0;
    }
}

bool Fighter::isAlive() const {
    return health > 0;
}

bool Fighter::isMiss() {
    int temp = rand() % 100 + 1;
    return temp <= 30;
}

bool Fighter::isCritical() {
    int temp = rand() % 100 + 1;
    return temp <= 20;
}

bool Fighter::canUseSpecial() const {
    return specialCooldown == 0;
}

void Fighter::startCooldown() {
    specialCooldown = 3;
}

void Fighter::reduceCooldown() {
    if (specialCooldown > 0) {
        specialCooldown--;
    }
}

int Fighter::getCooldown() const {
    return specialCooldown;
}