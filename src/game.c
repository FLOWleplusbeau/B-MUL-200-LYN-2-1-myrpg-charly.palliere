/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** game
*/

#include "../include/my_rpg.h"
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Sprite.h>
#include <SFML/Graphics/Texture.h>
#include <SFML/Graphics/Types.h>
#include <SFML/Graphics/View.h>
#include <SFML/System/Clock.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/Keyboard.h>
#include <SFML/Window/Mouse.h>
#include <stdio.h>
#include <stdlib.h>


inventory_t *create_inv(void)
{
    inventory_t *inventory;

    inventory = malloc(sizeof(inventory_t));
    inventory->is_open = 0;
    inventory->inventory_texture = sfTexture_createFromFile(
        "/home/charly/Documents/B-MUL-200-LYN-2-1-myrpg-charly.palliere/"
        "assets/inventory.png", NULL);
    inventory->inventory_sprite = sfSprite_create();
    inventory->inv_pressed_clock = sfClock_create();
    inventory->slot_pressed_clock = sfClock_create();
    inventory->slot_one = "pistol";
    inventory->slot_two = NULL;
    inventory->slot_tree = NULL;
    inventory->slot_four = NULL;
    inventory->item_taked = NULL;
    inventory->slot_taken = 0;
    inventory->is_taked = 0;
    return inventory;
}

game_t *game_create(sfRenderWindow *window)
{
    game_t *game = malloc(sizeof(game_t));

    game->player = player_create((sfVector2f){100, 100});
    game->cam = camera_create(window, 1);
    game->inventory = create_inv();
    game->bullet_list = NULL;
    game->obstacle_list = NULL;
    game->obstacle_list = add_obstacle_to_obstacle_list(game->obstacle_list,
        obstacle_create((sfVector2f){230, 230}));
    return game;
}

static void game_display(game_t *game, sfRenderWindow *window)
{
    sfRenderWindow_clear(window, sfBlack);
    sfRenderWindow_setView(window, game->cam->view);
    player_display(game->player, window);
    obstacle_list_display(game->obstacle_list, window);
    display_bullet_list(game->bullet_list, window);
    render_inventory(game, game->inventory, window);
    sfRenderWindow_display(window);
}

static void game_do_event(sfRenderWindow* window, sfEvent event, game_t *game)
{
    while (sfRenderWindow_pollEvent(window, &event)){
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(window);
    }
    if (sfKeyboard_isKeyPressed(sfKeyEscape))
        sfRenderWindow_close(window);
    player_handle_input(game->player, game, window);
    handle_event_inv(game, window);
}

static void game_update(game_t *game, sfRenderWindow *window)
{
    player_update(game->player, window, game->cam->view);
    check_collision_player_obstacle(game->player, game->obstacle_list);
    camera_update(game->cam, game->player->pos, window);
    game->bullet_list = update_bullet_list(game->bullet_list);
}

void game_loop(game_t *game, sfRenderWindow *window, sfEvent event)
{
    while (sfRenderWindow_isOpen(window)){
        game_do_event(window, event, game);
        game_update(game, window);
        game_display(game, window);
    }
}

void game_destroy(game_t *game)
{
    player_destroy(game->player);
    destroy_bullet_list(game->bullet_list);
    obstacle_list_destroy(game->obstacle_list);
    camera_destroy(game->cam);
    free(game);
}
