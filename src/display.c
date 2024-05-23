/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** display
*/

#include "../include/my_rpg.h"
#include "../include/map.h"
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Sprite.h>
#include <SFML/Graphics/Texture.h>
#include <SFML/Graphics/Types.h>
#include <SFML/Graphics/View.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/Keyboard.h>
#include <SFML/Window/Mouse.h>
#include <stdio.h>
#include <stdlib.h>

static void tiles_disp(sfRenderWindow *window, tile_list_t *map)
{
    tile_list_t *current = map;
    tile_list_t *prev = current;

    while (current != NULL) {
        sfRenderWindow_drawSprite(window, current->tile, NULL);
        current = current->next;
    }
}

static void map_display(game_t *game, sfRenderWindow *window)
{
    tiles_disp(window, game->map->calcu);
    tiles_disp(window, game->map->lab);
    tiles_disp(window, game->map->lab2);
    tiles_disp(window, game->map->obj_c);
}

void game_display(game_t *game, sfRenderWindow *window)
{
    sfRenderWindow_clear(window, sfBlack);
    sfRenderWindow_setView(window, game->cam->view);
    map_display(game, window);
    player_display(game->player, window);
    display_bullet_list(game->bullet_list, window);
    sfRenderWindow_display(window);
}
