/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** game
*/

#include "../include/my_rpg.h"
#include "../include/map.h"
#include "../include/utils.h"
#include "../include/dial.h"

static inventory_t *create_weapon_slot(inventory_t *inventory)
{
    inventory->weapon_slot = NULL;
    inventory->weapon_texture = sfTexture_createFromFile
        ("assets/pistol.png", NULL);
    inventory->weapon_sprite = sfSprite_create();
    return inventory;
}

static inventory_t *create_slot(inventory_t *inventory)
{
    inventory->slot_one = "pistol";
    inventory->slot_one_texture =
        sfTexture_createFromFile("assets/pistol.png", NULL);
    inventory->slot_one_sprite = sfSprite_create();
    return inventory;
}

inventory_t *create_inv(void)
{
    inventory_t *inventory;

    inventory = malloc(sizeof(inventory_t));
    inventory->is_open = 0;
    inventory->inventory_texture = sfTexture_createFromFile(
        "assets/inventory.png", NULL);
    inventory->inventory_sprite = sfSprite_create();
    inventory->inv_pressed_clock = sfClock_create();
    inventory->slot_pressed_clock = sfClock_create();
    inventory = create_slot(inventory);
    inventory->slot_two = "assault";
    inventory->slot_tree = "smg";
    inventory->slot_four = "sniper";
    inventory->item_taked = NULL;
    inventory->shield_slot = NULL;
    inventory->helmet_slot = NULL;
    inventory = create_weapon_slot(inventory);
    inventory->slot_taken = 0;
    inventory->is_taked = 0;
    return inventory;
}

static void game_create_spawner(game_t *game)
{
    sfVector2f *positions = malloc(sizeof(sfVector2f) * 2);

    game->spawners = malloc(sizeof(mob_spawner_t) * 2);
    game->nb_spawner = 1;
    game->spawners[0] = spawner_create((sfVector2f){4100, 6600},
    SPAWN_RATE, (sfVector2f){32, 32});
    positions[0] = (sfVector2f){4200, 6600};
    positions[1] = (sfVector2f){4132, 6632};
    spawner_set_mob_positions(game->spawners[0], positions, 2);
}

game_t *game_create(sfRenderWindow *window)
{
    game_t *game = malloc(sizeof(game_t));

    game->map = gen_map();
    game->player = player_create((sfVector2f){4100, 6500});
    game->cam = camera_create(window, 2);
    game->inventory = create_inv();
    game->bullet_list = NULL;
    game->obstacle_list = NULL;
    game->mob_list = NULL;
    game->spawners = NULL;
    game->health_bar = game_health_bar_create(game);
    game_create_spawner(game);
    def_collide(game, game->map);
    set_text(game);
    return game;
}

static void game_do_event(sfRenderWindow* window, sfEvent event, game_t *game)
{
    while (sfRenderWindow_pollEvent(window, &event)){
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(window);
    }
    if (sfKeyboard_isKeyPressed(sfKeyEscape)) {
        sfRenderWindow_close(window);
        sfRenderWindow_destroy(window);
        exit(0);
    }
    txt_update(event, game);
    player_handle_input(game->player, game, window);
    handle_event_inv(game, window);
}

void game_display(game_t *game, sfRenderWindow *window)
{
    sfText *text = sfText_create();
    sfFont *font = sfFont_createFromFile("assets/8-bit.ttf");

    sfRenderWindow_clear(window, sfBlack);
    sfRenderWindow_setView(window, game->cam->view);
    map_display(game, window);
    player_display(game->player, window);
    obj_disp(window, game);
    mob_list_display(game->mob_list, window);
    display_bullet_list(game->bullet_list, window);
    txt_display(window, game);
    if (game->inventory->is_open == 1) {
        render_inventory(game, game->inventory, window);
        render_all_slot(game, game->inventory, window);
    }
    for (int i = 0; i < game->nb_spawner; i++)
        spawner_displaye(window, game->spawners[i]);
    health_bar_display(game->health_bar, window);
    sfRenderWindow_display(window);
}

static void game_update(game_t *game, sfRenderWindow *window)
{
    player_update(game->player, window, game->cam->view);
    check_collision_player_obstacle(game->player, game->obstacle_list);
    camera_update(game->cam, game->player->pos, window);
    if (game->freeze_game == 0) {
        game->bullet_list = update_bullet_list(game->bullet_list);
        game->mob_list = mob_list_update(game->mob_list, window, game);
    }
    check_collision_bullet_mob(game);
    check_collision_bullet_obstacle(game);
    check_collision_bullet_player(game);
    for (int i = 0; i < game->nb_spawner; i++)
        spawner_update(game->spawners[i], game);
    game_health_bar_update(game);
}

void game_loop(game_t *game, sfRenderWindow *window, sfEvent event)
{
    while (sfRenderWindow_isOpen(window)){
        game_do_event(window, event, game);
        game_update(game, window);
        game_display(game, window);
        if (!game->player->alive &&
            sfClock_getElapsedTime(game->player->death_clock).microseconds
                > 3000000){
            break;
        }
    }
}

void game_destroy(game_t *game)
{
    player_destroy(game->player);
    map_destroy(game);
    for (int i = 0; i < game->nb_spawner; i++)
        spawner_destroy(game->spawners[i]);
    sfTexture_destroy(game->map->tileset);
    destroy_bullet_list(game->bullet_list);
    obstacle_list_destroy(game->obstacle_list);
    dial_destroy(game);
    mob_list_destroy(game->mob_list);
    camera_destroy(game->cam);
    health_bar_destroy(game->health_bar);
    free(game);
}
