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
