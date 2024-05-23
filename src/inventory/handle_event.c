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

// TODO: Handle when the close button is pressed
// TODO: Handle when a slot is pressed
void handle_event_inv(game_t *game, sfRenderWindow *window)
{
    if (sfMouse_isButtonPressed(sfMouseLeft) && game->inventory->is_open == 1
    && sfClock_getElapsedTime(game->inventory->slot_pressed_clock).microseconds
    > 100000) {
        sfClock_restart(game->inventory->slot_pressed_clock);
    }
    return;
}
