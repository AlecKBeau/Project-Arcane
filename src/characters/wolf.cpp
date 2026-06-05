#include "../../header/characters/wolf.h"

Wolf::Wolf() : Companion("Wolf") {
    attackDamage = 4;

    abilityName = "Crunch";
    abilityDamage = 7;

    abilityChance = 50;
}
