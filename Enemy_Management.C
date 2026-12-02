#include <stdio.h>
#include <time.h>
#include <stdbool.h>
#include <stdlib.h>

struct Enemy {
    int health;
    int damage;
    char name[10];
};




int main() {
    srand((unsigned int)time(NULL));

    struct Enemy enemies[3];



    return 0;
}