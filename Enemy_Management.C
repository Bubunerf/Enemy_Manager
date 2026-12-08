#include <stdio.h>
#include <time.h>
#include <stdbool.h>
#include <stdlib.h>

struct Enemy {
    int health;
    int damage;
    char name[10];
};


void display_enemy(struct Enemy enemies[], int count) {

    for (int i = 0; i < count; i++)
    {
        printf("Health of the enemy %d\n", enemies[i].health);
        printf("Amount of damage done: %d\n", enemies[i].damage);
        printf("Name of enemy: %s\n", enemies[i].name);
        printf("\n");
    }
    
}



int main() {
    srand((unsigned int)time(NULL));

    struct Enemy enemies[3] = {
        {50, 10, "Goblin"},
        {75, 15, "Skeleton"},
        {100, 20, "Orc"}
    };

    int size_array = sizeof(enemies) / sizeof(enemies[0]);

    printf("Size of Array: %d\n" , size_array);

    display_enemy(enemies, size_array);

    return 0;
}