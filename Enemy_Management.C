#include <stdio.h>
#include <time.h>
#include <stdbool.h>
#include <stdlib.h>

struct Enemy {
    int health;
    int damage;
    char name[10];
    bool is_alive;
};


void display_enemy(struct Enemy enemies[], int count) {

    for (int i = 0; i < count; i++)
    {
        printf("[%d]  %s    HP: %d", i,enemies[i].name, enemies[i].health);
        printf("\n");
    }
    
}

bool check_enemy(int chosen_enemy, int num_of_enemies) {
    if (chosen_enemy < 0 || chosen_enemy >= num_of_enemies) {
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

void damage_calculator(int player_dmg, struct Enemy enemies[], int enemy_number) {
    enemies[enemy_number].health -= player_dmg;

    
}


int main() {
    srand((unsigned int)time(NULL));

    printf("==== Enemy Management ====\n\n");

    struct Enemy enemies[3] = {
        {50, 10, "Goblin", true},
        {75, 15, "Skeleton", true},
        {100, 20, "Orc",true}
    };

    int rand_user_dmg  = random_damage_generator();


    int size_array = sizeof(enemies) / sizeof(enemies[0]);

    display_enemy(enemies, size_array);

    int choosen_enemy = 0;

    printf("Choose an enemy to attack:\n");
    scanf("%d", &choosen_enemy);
    
    //Now i need to check if the enemy exists
    bool enemy_exist_or_not = check_enemy(choosen_enemy, size_array);

    if (enemy_exist_or_not == false) {
        printf("The option you choose does not exist as an enemy please try a something different\n");
    }
    else {

        damage_calculator(rand_user_dmg, enemies, choosen_enemy);
        printf("You attacked %s\nDamage Dealt: %d\n\n%s now has %d HP" , enemies[choosen_enemy].name, rand_user_dmg, enemies[choosen_enemy].name, enemies[choosen_enemy].health);
        

    }

    

    // Now access the chosen enemy and remove the health from it make a function for this
    


    return 0;

}