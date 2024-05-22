/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** input
*/
#include "../../include/my_rpg.h"
#include "../../include/player.h"
#include "../../include/utils.h"
#include <SFML/System/Clock.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/Keyboard.h>
#include <stdio.h>

void render_inventory(game_t *game, inventory_t *inventory, sfRenderWindow *window)
{
    sfVector2f scale_inv = {2, 2};
    sfVector2f pos_inv = {game->player->pos.x - 575, game->player->pos.y - 300};
    sfIntRect rect_inv = {0, 0, 626, 352};

    if (inventory->is_open == 1) {
        sfSprite_setTexture(inventory->inventory_sprite, inventory->inventory_texture, sfTrue);
        sfSprite_setScale(inventory->inventory_sprite, scale_inv);
        sfSprite_setPosition(inventory->inventory_sprite, pos_inv);
        sfSprite_setTextureRect(inventory->inventory_sprite, rect_inv);
        sfRenderWindow_drawSprite(window, inventory->inventory_sprite, NULL);
    }
}

static void player_handle_movement(player_t *player)
{
    player->direction.x = 0;
    player->direction.y = 0;
    if (sfKeyboard_isKeyPressed(sfKeyZ) || sfKeyboard_isKeyPressed(sfKeyW))
        player->direction.y += -1;
    if (sfKeyboard_isKeyPressed(sfKeyS))
        player->direction.y += 1;
    if (sfKeyboard_isKeyPressed(sfKeyD))
        player->direction.x += 1;
    if (sfKeyboard_isKeyPressed(sfKeyQ) || sfKeyboard_isKeyPressed(sfKeyA))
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

void handle_inventory(inventory_t *inventory)
{
    if (sfKeyboard_isKeyPressed(sfKeyE)) {
        if (inventory->is_open == 1 && (sfClock_getElapsedTime(inventory->inv_pressed_clock).microseconds > 100000)) {
            sfClock_restart(inventory->inv_pressed_clock);
            inventory->is_open = 0;
        } if ((inventory->is_open == 0) && (sfClock_getElapsedTime(inventory->inv_pressed_clock).microseconds > 100000)) {
            sfClock_restart(inventory->inv_pressed_clock);
            inventory->is_open = 1;
        }
    }
}

void player_handle_input(player_t *player, game_t *game, sfRenderWindow *window)
{
    if (!(game->inventory->is_open == 1))
        player_handle_movement(player);
    if (!(game->inventory->is_open == 1))
        player_handle_reload(player);
    handle_inventory(game->inventory);
    if (sfKeyboard_isKeyPressed(sfKeySpace) || sfMouse_isButtonPressed(sfMouseLeft))
        if (!(game->inventory->is_open == 1))
            player_handle_shoot(player, game);
}
