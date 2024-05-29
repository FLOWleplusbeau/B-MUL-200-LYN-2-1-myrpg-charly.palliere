/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** render_weapon.c
*/

#include "../../include/my_rpg.h"

#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Texture.h>
#include <SFML/System/Vector2.h>

static void render_sniper(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, sfVector2f pos)
{
    sfTexture_destroy(inventory->slot_one_texture);
    inventory->slot_one_texture =
        sfTexture_createFromFile("assets/sniper.png", NULL);
    sfSprite_setTexture(inventory->slot_one_sprite,
        inventory->slot_one_texture, sfTrue);
    sfSprite_setScale(inventory->slot_one_sprite,
        (sfVector2f) {0.75, 0.75});
    sfSprite_setPosition(inventory->slot_one_sprite,
        pos);
    sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
}

static void render_smg(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, sfVector2f pos)
{
    sfTexture_destroy(inventory->slot_two_texture);
    inventory->slot_two_texture =
        sfTexture_createFromFile("assets/smg.png", NULL);
    sfSprite_setTexture(inventory->slot_two_sprite,
        inventory->slot_two_texture, sfTrue);
    sfSprite_setScale(inventory->slot_two_sprite,
        (sfVector2f) {0.75, 0.75});
    sfSprite_setPosition(inventory->slot_two_sprite,
        pos);
    sfRenderWindow_drawSprite(window, inventory->slot_two_sprite, NULL);
}

static void render_assault(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, sfVector2f pos)
{
    sfTexture_destroy(inventory->slot_tree_texture);
    inventory->slot_tree_texture =
        sfTexture_createFromFile("assets/ar.png", NULL);
    sfSprite_setTexture(inventory->slot_tree_sprite,
        inventory->slot_tree_texture, sfTrue);
    sfSprite_setScale(inventory->slot_tree_sprite,
        (sfVector2f) {0.75, 0.75});
    sfSprite_setPosition(inventory->slot_tree_sprite,
        pos);
    sfRenderWindow_drawSprite(window, inventory->slot_tree_sprite, NULL);
}

static void render_pistol(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, sfVector2f pos)
{
    sfTexture_destroy(inventory->slot_four_texture);
    inventory->slot_four_texture =
        sfTexture_createFromFile("assets/pistol.png", NULL);
    sfSprite_setTexture(inventory->slot_four_sprite,
        inventory->slot_four_texture, sfTrue);
    sfSprite_setScale(inventory->slot_four_sprite,
        (sfVector2f) {0.75, 0.75});
    sfSprite_setPosition(inventory->slot_four_sprite,
        pos);
    sfRenderWindow_drawSprite(window, inventory->slot_four_sprite, NULL);
}

static void render_taken_sniper(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    sfVector2i mouse_pos =
        sfMouse_getPositionRenderWindow(game->window);
    sfVector2i mouse_pos_window =
        sfMouse_getPositionRenderWindow(game->window);
    sfVector2f mouse_pos_world =
        sfRenderWindow_mapPixelToCoords(game->window, mouse_pos_window,
        game->cam->view);

    if (slots == 6)
        render_sniper(game, inventory, window,
            (sfVector2f){mouse_pos_world.x - 25, mouse_pos_world.y - 20});
}

static void render_sniper_slots(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    if (slots == 1)
        render_sniper(game, inventory, window,
            (sfVector2f){POS.x - 66, POS.y + 10});
    if (slots == 2)
        render_sniper(game, inventory, window,
            (sfVector2f){POS.x - 11, POS.y + 10});
    if (slots == 3)
        render_sniper(game, inventory, window,
            (sfVector2f){POS.x + 42, POS.y + 10});
    if (slots == 4)
        render_sniper(game, inventory, window,
            (sfVector2f){POS.x + 95, POS.y + 10});
    if (slots == 5)
        render_sniper(game, inventory, window,
            (sfVector2f) {POS.x + 89, POS.y - 110});
    render_taken_sniper(game, inventory, window, slots);
}

static void render_smg_slots(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    if (slots == 1)
        render_smg(game, inventory, window,
            (sfVector2f){POS.x - 71, POS.y + 10});
    if (slots == 2)
        render_smg(game, inventory, window,
            (sfVector2f){POS.x - 16, POS.y + 10});
    if (slots == 3)
        render_smg(game, inventory, window,
            (sfVector2f){POS.x + 37, POS.y + 10});
    if (slots == 4)
        render_smg(game, inventory, window,
            (sfVector2f){POS.x + 90, POS.y + 10});
    if (slots == 5)
        render_smg(game, inventory, window,
            (sfVector2f) {POS.x + 85, POS.y - 110});
}

static void render_assault_slots(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    if (slots == 1)
        render_assault(game, inventory, window,
            (sfVector2f){POS.x - 68, POS.y + 10});
    if (slots == 2)
        render_assault(game, inventory, window,
            (sfVector2f){POS.x - 13, POS.y + 10});
    if (slots == 3)
        render_assault(game, inventory, window,
            (sfVector2f){POS.x + 40, POS.y + 10});
    if (slots == 4)
        render_assault(game, inventory, window,
            (sfVector2f){POS.x + 93, POS.y + 10});
    if (slots == 5)
        render_assault(game, inventory, window,
            (sfVector2f) {POS.x + 85, POS.y - 110});
}

static void render_pistol_slots(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    if (slots == 1)
        render_pistol(game, inventory, window,
            (sfVector2f){POS.x - 73, POS.y + 10});
    if (slots == 2)
        render_pistol(game, inventory, window,
            (sfVector2f){POS.x - 18, POS.y + 10});
    if (slots == 3)
        render_pistol(game, inventory, window,
            (sfVector2f){POS.x + 35, POS.y + 10});
    if (slots == 4)
        render_pistol(game, inventory, window,
            (sfVector2f){POS.x + 88, POS.y + 10});
    if (slots == 5)
        render_pistol(game, inventory, window,
            (sfVector2f){POS.x + 83, POS.y - 110});
}

void render_all_slot(game_t *game, inventory_t *inventory,
    sfRenderWindow *window)
{
    int sniper_nb = get_sniper_nb(game, inventory);
    int smg_nb = get_smg_nb(game, inventory);
    int nb_ar = get_ar_nb(game, inventory);
    int nb_pistol = get_pistol_nb(game, inventory);

    render_sniper_slots(game, inventory, window, sniper_nb);
    render_smg_slots(game, inventory, window, smg_nb);
    render_assault_slots(game, inventory, window, nb_ar);
    render_pistol_slots(game, inventory, window, nb_pistol);
}
