/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** dispaly
*/

#include "../../include/my_rpg.h"

static void tiles_disp(sfRenderWindow *window, tile_list_t *map)
{
    tile_list_t *current = map;
    tile_list_t *prev = current;

    while (current != NULL) {
        sfRenderWindow_drawSprite(window, current->tile, NULL);
        current = current->next;
    }
}

void map_display(game_t *game, sfRenderWindow *window)
{
    tiles_disp(window, game->map->calcu);
    tiles_disp(window, game->map->lab);
    tiles_disp(window, game->map->lab2);
    tiles_disp(window, game->map->obj_c);
}

static void tiles_destroying(tile_list_t *map)
{
    tile_list_t *current = map;

    while (current != NULL) {
        sfSprite_destroy(current->tile);
        current = current->next;
    }
}

void map_destroy(game_t *game)
{
    tiles_destroying(game->map->calcu);
    tiles_destroying(game->map->lab2);
    tiles_destroying(game->map->lab);
    tiles_destroying(game->map->obj_c);
}
