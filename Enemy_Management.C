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
        printf("[%d]  %s    HP: %d", i,enemies[i].name, enemies[i].health);
        printf("\n");
    }
    
}

bool check_enemy(int chosen_enemy, int num_of_enemies) {
    if (chosen_enemy < 0 || chosen_enemy > num_of_enemies) {
        return false;
    }
    else {
        return true;
    }
}   


int random_damage_generator() {
    int min = 5;
    int max = 20;
    int random_damage = rand() % (max- min + 1) + min;
    return random_damage;
}


int main() {
    srand((unsigned int)time(NULL));

    printf("==== Enemy Management ====\n\n");

    struct Enemy enemies[3] = {
        {50, 10, "Goblin"},
        {75, 15, "Skeleton"},
        {100, 20, "Orc"}
    };

    int size_array = sizeof(enemies) / sizeof(enemies[0]);

    int rand_user_dmg  = random_damage_generator();

    display_enemy(enemies, size_array);

    int choosen_enemy = 0;

    printf("Choose an enemy to attack:\n");
    scanf("%d", &choosen_enemy);
    
    //Now i need to check if the enemy exists

    
    

    return 0;

}