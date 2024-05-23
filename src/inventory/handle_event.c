/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** handle_event.c
*/

#include "../../include/my_rpg.h"

#include <SFML/Window/Keyboard.h>
#include <SFML/System/Clock.h>
#include <SFML/System/Vector2.h>
#include <stdio.h>

int check_click_inv(game_t *game, inventory_t *inventory)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(game->window);
    printf("X : %d | Y : %d\n", mouse_pos.x, mouse_pos.y);

    // NOTE: Take first slot
    if ((mouse_pos.x > 748 && mouse_pos.x < 859) && (mouse_pos.y > 617 && mouse_pos.y < 732))
        printf("test\n");
    return 0;
}

// TODO: Handle when the close button is pressed
// TODO: Handle when a slot is pressed
void handle_event_inv(game_t *game, sfRenderWindow *window)
{
    if (sfMouse_isButtonPressed(sfMouseLeft) && game->inventory->is_open == 1
    && sfClock_getElapsedTime(game->inventory->slot_pressed_clock).microseconds
    > 100000) {
        check_click_inv(game, game->inventory);
        sfClock_restart(game->inventory->slot_pressed_clock);
    }
    return;
}
