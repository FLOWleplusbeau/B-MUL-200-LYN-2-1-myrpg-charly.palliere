/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** render_weapon.c
*/

#include "../../include/my_rpg.h"

#include <SFML/Graphics/Texture.h>
#include <SFML/System/Vector2.h>

void render_sniper(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, sfVector2f pos)
{
    sfVector2f scale_weapon = {1, 1};

    if (my_strcmp(inventory->weapon_slot, "sniper") == 0) {
        sfTexture_destroy(inventory->weapon_texture);
        inventory->weapon_texture =
            sfTexture_createFromFile("assets/sniper.png", NULL);
        scale_weapon = (sfVector2f) {0.75, 0.75};
        pos = (sfVector2f) {pos.x + 14, pos.y + 5};
        sfSprite_setTexture(inventory->weapon_sprite,
            inventory->weapon_texture, sfTrue);
        sfSprite_setScale(inventory->weapon_sprite, scale_weapon);
        sfSprite_setPosition(inventory->weapon_sprite, pos);
        sfRenderWindow_drawSprite(window, inventory->weapon_sprite, NULL);
    }
}

void render_smg(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, sfVector2f pos)
{
    sfVector2f scale_smg = {0.75, 0.75};

    if (my_strcmp(inventory->weapon_slot, "smg") == 0) {
        sfTexture_destroy(inventory->weapon_texture);
        inventory->weapon_texture =
            sfTexture_createFromFile("assets/smg.png", NULL);
        sfSprite_setTexture(inventory->weapon_sprite,
            inventory->weapon_texture, sfTrue);
        sfSprite_setScale(inventory->weapon_sprite, scale_smg);
        sfSprite_setPosition(inventory->weapon_sprite, pos);
        sfRenderWindow_drawSprite(window, inventory->weapon_sprite, NULL);
    }
}

void render_assault(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, sfVector2f pos)
{
    sfVector2f scale_assault = {0.75, 0.75};

    if (my_strcmp(inventory->weapon_slot, "assault") == 0) {
        sfTexture_destroy(inventory->weapon_texture);
        inventory->weapon_texture =
            sfTexture_createFromFile("assets/ar.png", NULL);
        sfSprite_setTexture(inventory->weapon_sprite,
            inventory->weapon_texture, sfTrue);
        sfSprite_setScale(inventory->weapon_sprite, scale_assault);
        sfSprite_setPosition(inventory->weapon_sprite, pos);
        sfRenderWindow_drawSprite(window, inventory->weapon_sprite, NULL);
    }
}

static void render_pistol_slot_one(game_t *game, inventory_t *inventory,
    sfRenderWindow *window)
{
    sfVector2f scale_pistol = {1, 1};

    if (inventory->slot_one != NULL && my_strcmp(inventory->slot_one,
        "pistol") == 0) {
        sfTexture_destroy(inventory->slot_one_texture);
        inventory->slot_one_texture =
            sfTexture_createFromFile("assets/pistol.png", NULL);
        sfSprite_setTexture(inventory->slot_one_sprite,
            inventory->slot_one_texture, sfTrue);
        sfSprite_setScale(inventory->slot_one_sprite, scale_pistol);
        sfSprite_setPosition(inventory->slot_one_sprite,
            (sfVector2f){POS.x - 83, POS.y + 5});
        sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
    }
}

static void render_assault_slot_one(game_t *game, inventory_t *inventory,
    sfRenderWindow *window)
{
    sfVector2f scale_pistol = {0.75, 0.75};

    if (inventory->slot_one != NULL && my_strcmp(inventory->slot_one,
        "assault") == 0) {
        sfTexture_destroy(inventory->slot_one_texture);
        inventory->slot_one_texture =
            sfTexture_createFromFile("assets/ar.png", NULL);
        sfSprite_setTexture(inventory->slot_one_sprite,
            inventory->slot_one_texture, sfTrue);
        sfSprite_setScale(inventory->slot_one_sprite, scale_pistol);
        sfSprite_setPosition(inventory->slot_one_sprite,
            (sfVector2f){POS.x - 67, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
    }
}

static void render_smg_slot_one(game_t *game, inventory_t *inventory,
    sfRenderWindow *window)
{
    sfVector2f scale_pistol = {0.75, 0.75};

    if (inventory->slot_one != NULL && my_strcmp(inventory->slot_one,
        "smg") == 0) {
        sfTexture_destroy(inventory->slot_one_texture);
        inventory->slot_one_texture =
            sfTexture_createFromFile("assets/smg.png", NULL);
        sfSprite_setTexture(inventory->slot_one_sprite,
            inventory->slot_one_texture, sfTrue);
        sfSprite_setScale(inventory->slot_one_sprite, scale_pistol);
        sfSprite_setPosition(inventory->slot_one_sprite,
            (sfVector2f){POS.x - 70, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
    }
}

static void render_sniper_slot_one(game_t *game, inventory_t *inventory,
    sfRenderWindow *window)
{
    sfVector2f scale_pistol = {0.75, 0.75};

    if (inventory->slot_one != NULL && my_strcmp(inventory->slot_one,
        "sniper") == 0) {
        sfTexture_destroy(inventory->slot_one_texture);
        inventory->slot_one_texture =
            sfTexture_createFromFile("assets/sniper.png", NULL);
        sfSprite_setTexture(inventory->slot_one_sprite,
            inventory->slot_one_texture, sfTrue);
        sfSprite_setScale(inventory->slot_one_sprite, scale_pistol);
        sfSprite_setPosition(inventory->slot_one_sprite,
            (sfVector2f){POS.x - 66, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
    }
}

void render_pistol(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, sfVector2f pos)
{
    sfVector2f scale_pistol = {1, 1};

    if (my_strcmp(inventory->weapon_slot, "pistol") == 0) {
        sfTexture_destroy(inventory->weapon_texture);
        inventory->weapon_texture =
            sfTexture_createFromFile("assets/pistol.png", NULL);
        sfSprite_setTexture(inventory->weapon_sprite,
            inventory->weapon_texture, sfTrue);
        sfSprite_setScale(inventory->weapon_sprite, scale_pistol);
        sfSprite_setPosition(inventory->weapon_sprite, pos);
        sfRenderWindow_drawSprite(window, inventory->weapon_sprite, NULL);
    }
}

static void render_weapon_slot(game_t *game, inventory_t *inventory,
    sfRenderWindow *window)
{
    sfVector2f scale_weapon = {1, 1};
    sfVector2f pos_weapon = {game->player->pos.x + 75,
        game->player->pos.y - 115};

    if (inventory->is_open && inventory->weapon_slot != NULL) {
        render_pistol(game, inventory, window,
            (sfVector2f) {POS.x + 75, POS.y - 115});
        render_assault(game, inventory, window,
            (sfVector2f) {POS.x + 85, POS.y - 110});
        render_smg(game, inventory, window,
            (sfVector2f) {POS.x + 85, POS.y - 110});
        render_sniper(game, inventory, window,
            (sfVector2f){POS.x + 75, POS.y - 115});
    }
    render_pistol_slot_one(game, inventory, window);
    render_assault_slot_one(game, inventory, window);
    render_smg_slot_one(game, inventory, window);
    render_sniper_slot_one(game, inventory, window);
}

void render_all_slot(game_t *game, inventory_t *inventory,
    sfRenderWindow *window)
{
    render_weapon_slot(game, inventory, window);
}
