#include <stdio.h>
#include <stdlib.h>

enum Monster_Type {
    ZOMBIE,
    WEREWOLF,
    VAMPIRE,
    MUMMY,
    CHANGELING
};

struct Monster {
    enum Monster_Type type;
    int age;
    int power;
    float speed;
    int stamina;
};

struct Monster create_monster(enum Monster_Type type) {
    struct Monster m;
    m.type = type;

    switch (type) {
        case ZOMBIE:
            m.age = -1;
            m.power = rand() % 101;
            m.speed = (rand() % 51) / 100.0f;
            m.stamina = rand() % 500 + 1;
            break;
        case WEREWOLF:
            m.age = rand() % 73 + 1;
            m.power = rand() % 352 + 99;
            m.speed = (rand() % 201) / 100.0f + 20;
            m.stamina = rand() % 7001 + 500;
            break;
        case VAMPIRE:
            m.age = rand() % 1981 + 20;
            m.power = rand() % 600 + 1;
            m.speed = (rand() % 41) / 100.0f + 10;
            m.stamina = rand() % 10000;
            break;
        case MUMMY:
            m.age = rand() % 8500 + 1500;
            m.power = rand() % 201;
            m.speed = (rand() % 51) / 100.0f;
            m.stamina = rand() % 1000;
            break;
        case CHANGELING:
        default:
            m.age = rand() % 11 + 15;
            m.power = rand() % 50 + 50;
            m.speed = (rand() % 210) / 100.0f + 5;
            m.stamina = rand() % 5001;
            break;
    }

    return m;
}

const char *monster_type_name(enum Monster_Type type) {
    switch (type) {
        case ZOMBIE:     return "Zombie";
        case WEREWOLF:   return "Werewolf";
        case VAMPIRE:    return "Vampire";
        case MUMMY:      return "Mummy";
        case CHANGELING: return "Changeling";
        default:         return "Unknown";
    }
}

void print_monster(struct Monster m) {
    printf("Monster Type: %s\n", monster_type_name(m.type));
    printf("         Age: %d years\n", m.age);
    printf("       Power: %d\n", m.power);
    printf("       Speed: %.2f\n", m.speed);
    printf("     Stamina: %d\n", m.stamina);
}

int main(void) {
    srand(0);

    struct Monster changeling = create_monster(CHANGELING);
    struct Monster mummy      = create_monster(MUMMY);
    struct Monster werewolf   = create_monster(WEREWOLF);
    struct Monster vampire    = create_monster(VAMPIRE);
    struct Monster zombie     = create_monster(ZOMBIE);

    print_monster(changeling);
    print_monster(mummy);
    print_monster(werewolf);
    print_monster(vampire);
    print_monster(zombie);

    return 0;
}
