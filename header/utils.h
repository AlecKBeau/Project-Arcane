#ifndef UTILS_H
#define UTILS_H

#include "characters/bandit.h"
#include "characters/basilisk.h"
#include "characters/cerberus.h"
#include "characters/dryad.h"
#include "characters/Elf.h"
#include "characters/gargoyle.h"
#include "characters/goblin.h"
#include "characters/mirage.h"
#include "characters/mummy.h"
#include "characters/necromancer.h"
#include "characters/sorcererDragon.h"
#include "characters/vampireSpawn.h"

#include <map>
#include <functional>

class utils {
    public:
        // Returns a new enemy of the correct type (used in load)
        inline static const std::map<std::string, std::function<Enemy*()>> createEnemy = {
            // [] signals an inline function, () is for passed in parameters (like a function)
            {"Bandit",         []() { return new Bandit; }},
            {"Basilisk",       []() { return new Basilisk; }},
            {"Cerberus",       []() { return new Cerberus; }},
            {"Dryad",          []() { return new Dryad; }},
            {"Elf",            []() { return new Elf; }},
            {"Gargoyle",       []() { return new Gargoyle; }},
            {"Goblin",         []() { return new Goblin; }},
            {"Mirage",         []() { return new Mirage; }},
            {"Mummy",          []() { return new Mummy; }},
            {"Necromancer",    []() { return new Necromancer; }},
            {"SorcererDragon", []() { return new sorcererDragon; }},
            {"Vampire Spawn",  []() { return new vampireSpawn; }}
        };
};

#endif // UTILS_H