/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** input
*/
#include "../../include/my_rpg.h"
#include "../../include/player.h"
#include "../../include/utils.h"
#include <SFML/System/Vector2.h>
#include <SFML/Window/Keyboard.h>

static void player_handle_movement(player_t *player)
{
    player->direction.x = 0;
    player->direction.y = 0;
    if (sfKeyboard_isKeyPressed(sfKeyZ))
        player->direction.y += -1;
    if (sfKeyboard_isKeyPressed(sfKeyS))
        player->direction.y += 1;
    if (sfKeyboard_isKeyPressed(sfKeyD))
        player->direction.x += 1;
    if (sfKeyboard_isKeyPressed(sfKeyQ))
        player->direction.x += -1;
    player->direction = vector_normalize(player->direction);
}

static void player_handle_reload(player_t *player)
{
    if (sfKeyboard_isKeyPressed(sfKeyR)){
        player->gun->reloading = 1;
        sfClock_restart(player->gun->clock);
    }
}

void player_handle_input(player_t *player, game_t *game)
{
    player_handle_movement(player);
    player_handle_reload(player);
    if (sfKeyboard_isKeyPressed(sfKeySpace))
        player_handle_shoot(player, game);
}
