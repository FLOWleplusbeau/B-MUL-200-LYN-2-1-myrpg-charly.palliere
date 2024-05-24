/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** special_slots.c
*/

#include "../../include/my_rpg.h"
#include <SFML/System/Clock.h>
#include <stdbool.h>

// NOTE: Chanage the name with the actual name of the shield
bool check_shield(game_t *game, inventory_t *inventory)
{
    char *list_shield[] = {
        "iron_shield",
        "test",
        "ion_shield",
        NULL
    };

    for (int i = 0; list_shield[i] != NULL; i++) {
        if (my_strcmp(inventory->item_taked, list_shield[i]) == 0) {
            return true;
        }
    }
    return false;
}

void click_shield_slot(game_t *game, inventory_t *inventory)
{
    if (inventory->item_taked == NULL) {
        inventory->item_taked = inventory->shield_slot;
        inventory->shield_slot = NULL;
    } else if (inventory->shield_slot == NULL &&
        check_shield(game, inventory)) {
        inventory->shield_slot = inventory->item_taked;
        inventory->item_taked = NULL;
        printf("Item droped\nItem shield : %s\n\n", inventory->shield_slot);
    }
    printf("(shield) Item Taken : %s\n", inventory->item_taked);
}

void shield_slot_1920(game_t *game, inventory_t *inventory,
    sfVector2i mouse_pos)
{
    if ((mouse_pos.x > 825 && mouse_pos.x < 910) &&
        (mouse_pos.y > 333 && mouse_pos.y < 420) &&
        (sfClock_getElapsedTime(inventory->slot_pressed_clock).microseconds
        > 200000))
        click_shield_slot(game, inventory);
}

void call_special_slots_1920(game_t *game, inventory_t *inventory,
    sfVector2i mouse_pos)
{
    shield_slot_1920(game, inventory, mouse_pos);
}
