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

static void render_sniper_slots(game_t *game,inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    if (slots == 1 && inventory->slot_one != NULL && my_strcmp(inventory->slot_one, "sniper") == 0) {
        sfTexture_destroy(inventory->slot_one_texture);
        inventory->slot_one_texture = sfTexture_createFromFile("assets/sniper.png", NULL);
        sfSprite_setTexture(inventory->slot_one_sprite, inventory->slot_one_texture, sfTrue);
        sfSprite_setScale(inventory->slot_one_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_one_sprite, (sfVector2f){POS.x - 66, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
    }
    if (slots == 2 && inventory->slot_two != NULL && my_strcmp(inventory->slot_two, "sniper") == 0) {
        sfTexture_destroy(inventory->slot_two_texture);
        inventory->slot_two_texture = sfTexture_createFromFile("assets/sniper.png", NULL);
        sfSprite_setTexture(inventory->slot_two_sprite, inventory->slot_two_texture, sfTrue);
        sfSprite_setScale(inventory->slot_two_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_two_sprite, (sfVector2f){POS.x - 11, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_two_sprite, NULL);
    }
    if (slots == 3 && inventory->slot_tree != NULL && my_strcmp(inventory->slot_tree, "sniper") == 0) {
        sfTexture_destroy(inventory->slot_tree_texture);
        inventory->slot_tree_texture = sfTexture_createFromFile("assets/sniper.png", NULL);
        sfSprite_setTexture(inventory->slot_tree_sprite, inventory->slot_tree_texture, sfTrue);
        sfSprite_setScale(inventory->slot_tree_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_tree_sprite, (sfVector2f){POS.x + 42, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_tree_sprite, NULL);
    }
    if (slots == 4 && inventory->slot_four != NULL && my_strcmp(inventory->slot_four, "sniper") == 0) {
        sfTexture_destroy(inventory->slot_four_texture);
        inventory->slot_four_texture = sfTexture_createFromFile("assets/sniper.png", NULL);
        sfSprite_setTexture(inventory->slot_four_sprite, inventory->slot_four_texture, sfTrue);
        sfSprite_setScale(inventory->slot_four_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_four_sprite, (sfVector2f){POS.x + 95, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_four_sprite, NULL);
    }
    if (slots == 5) {
        sfTexture_destroy(inventory->weapon_texture);
        inventory->weapon_texture = sfTexture_createFromFile("assets/sniper.png", NULL);
        sfSprite_setTexture(inventory->weapon_sprite, inventory->weapon_texture, sfTrue);
        sfSprite_setScale(inventory->weapon_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->weapon_sprite, (sfVector2f) {POS.x + 89, POS.y - 110});
        sfRenderWindow_drawSprite(window, inventory->weapon_sprite, NULL);
    }
}

static void render_smg_slots(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    if (slots == 1) {
        sfTexture_destroy(inventory->slot_one_texture);
        inventory->slot_one_texture = sfTexture_createFromFile("assets/smg.png", NULL);
        sfSprite_setTexture(inventory->slot_one_sprite, inventory->slot_one_texture, sfTrue);
        sfSprite_setScale(inventory->slot_one_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_one_sprite, (sfVector2f){POS.x - 71, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
    }
    if (slots == 2) {
        sfTexture_destroy(inventory->slot_two_texture);
        inventory->slot_two_texture = sfTexture_createFromFile("assets/smg.png", NULL);
        sfSprite_setTexture(inventory->slot_two_sprite, inventory->slot_two_texture, sfTrue);
        sfSprite_setScale(inventory->slot_two_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_two_sprite, (sfVector2f){POS.x - 16, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_two_sprite, NULL);
    }
    if (slots == 3) {
        sfTexture_destroy(inventory->slot_tree_texture);
        inventory->slot_tree_texture = sfTexture_createFromFile("assets/smg.png", NULL);
        sfSprite_setTexture(inventory->slot_tree_sprite, inventory->slot_tree_texture, sfTrue);
        sfSprite_setScale(inventory->slot_tree_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_tree_sprite, (sfVector2f){POS.x + 37, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_tree_sprite, NULL);
    }
    if (slots == 4) {
        sfTexture_destroy(inventory->slot_four_texture);
        inventory->slot_four_texture = sfTexture_createFromFile("assets/smg.png", NULL);
        sfSprite_setTexture(inventory->slot_four_sprite, inventory->slot_four_texture, sfTrue);
        sfSprite_setScale(inventory->slot_four_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_four_sprite, (sfVector2f){POS.x + 90, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_four_sprite, NULL);
    }
    if (slots == 5) {
        sfTexture_destroy(inventory->weapon_texture);
        inventory->weapon_texture = sfTexture_createFromFile("assets/smg.png", NULL);
        sfSprite_setTexture(inventory->weapon_sprite, inventory->weapon_texture, sfTrue);
        sfSprite_setScale(inventory->weapon_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->weapon_sprite, (sfVector2f) {POS.x + 85, POS.y - 110});
        sfRenderWindow_drawSprite(window, inventory->weapon_sprite, NULL);
    }
}

static void render_assault_slots(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    if (slots == 1) {
        sfTexture_destroy(inventory->slot_one_texture);
        inventory->slot_one_texture = sfTexture_createFromFile("assets/ar.png", NULL);
        sfSprite_setTexture(inventory->slot_one_sprite, inventory->slot_one_texture, sfTrue);
        sfSprite_setScale(inventory->slot_one_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_one_sprite, (sfVector2f){POS.x - 68, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
    }
    if (slots == 2) {
        sfTexture_destroy(inventory->slot_two_texture);
        inventory->slot_two_texture = sfTexture_createFromFile("assets/ar.png", NULL);
        sfSprite_setTexture(inventory->slot_two_sprite, inventory->slot_two_texture, sfTrue);
        sfSprite_setScale(inventory->slot_two_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_two_sprite, (sfVector2f){POS.x - 13, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_two_sprite, NULL);
    }
    if (slots == 3) {
        sfTexture_destroy(inventory->slot_tree_texture);
        inventory->slot_tree_texture = sfTexture_createFromFile("assets/ar.png", NULL);
        sfSprite_setTexture(inventory->slot_tree_sprite, inventory->slot_tree_texture, sfTrue);
        sfSprite_setScale(inventory->slot_tree_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_tree_sprite, (sfVector2f){POS.x + 40, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_tree_sprite, NULL);
    }
    if (slots == 4) {
        sfTexture_destroy(inventory->slot_four_texture);
        inventory->slot_four_texture = sfTexture_createFromFile("assets/ar.png", NULL);
        sfSprite_setTexture(inventory->slot_four_sprite, inventory->slot_four_texture, sfTrue);
        sfSprite_setScale(inventory->slot_four_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_four_sprite, (sfVector2f){POS.x + 93, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_four_sprite, NULL);
    }
    if (slots == 5) {
        sfTexture_destroy(inventory->weapon_texture);
        inventory->weapon_texture =
            sfTexture_createFromFile("assets/ar.png", NULL);
        sfSprite_setTexture(inventory->weapon_sprite,
            inventory->weapon_texture, sfTrue);
        sfSprite_setScale(inventory->weapon_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->weapon_sprite, (sfVector2f) {POS.x + 85, POS.y - 110});
        sfRenderWindow_drawSprite(window, inventory->weapon_sprite, NULL);
    }
}

static void render_pistol_slots(game_t *game, inventory_t *inventory,
    sfRenderWindow *window, int slots)
{
    if (slots == 1) {
        sfTexture_destroy(inventory->slot_one_texture);
        inventory->slot_one_texture = sfTexture_createFromFile("assets/pistol.png", NULL);
        sfSprite_setTexture(inventory->slot_one_sprite, inventory->slot_one_texture, sfTrue);
        sfSprite_setScale(inventory->slot_one_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_one_sprite, (sfVector2f){POS.x - 73, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_one_sprite, NULL);
    }
    if (slots == 2) {
        sfTexture_destroy(inventory->slot_two_texture);
        inventory->slot_two_texture = sfTexture_createFromFile("assets/pistol.png", NULL);
        sfSprite_setTexture(inventory->slot_two_sprite, inventory->slot_two_texture, sfTrue);
        sfSprite_setScale(inventory->slot_two_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_two_sprite, (sfVector2f){POS.x - 18, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_two_sprite, NULL);
    }
    if (slots == 3) {
        sfTexture_destroy(inventory->slot_tree_texture);
        inventory->slot_tree_texture = sfTexture_createFromFile("assets/pistol.png", NULL);
        sfSprite_setTexture(inventory->slot_tree_sprite, inventory->slot_tree_texture, sfTrue);
        sfSprite_setScale(inventory->slot_tree_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_tree_sprite, (sfVector2f){POS.x + 35, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_tree_sprite, NULL);
    }
    if (slots == 4) {
        sfTexture_destroy(inventory->slot_four_texture);
        inventory->slot_four_texture = sfTexture_createFromFile("assets/pistol.png", NULL);
        sfSprite_setTexture(inventory->slot_four_sprite, inventory->slot_four_texture, sfTrue);
        sfSprite_setScale(inventory->slot_four_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->slot_four_sprite, (sfVector2f){POS.x + 88, POS.y + 10});
        sfRenderWindow_drawSprite(window, inventory->slot_four_sprite, NULL);
    }
    if (slots == 5) {
        sfTexture_destroy(inventory->weapon_texture);
        inventory->weapon_texture = sfTexture_createFromFile("assets/pistol.png", NULL);
        sfSprite_setTexture(inventory->weapon_sprite, inventory->weapon_texture, sfTrue);
        // sfSprite_setScale(inventory->weapon_sprite, (sfVector2f) {0.75, 0.75});
        sfSprite_setPosition(inventory->weapon_sprite, (sfVector2f) {POS.x + 75, POS.y - 115});
        sfRenderWindow_drawSprite(window, inventory->weapon_sprite, NULL);
    }
}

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

static int get_sniper_nb(game_t *game, inventory_t *inventory)
{
    if (inventory->slot_one != NULL && my_strcmp(inventory->slot_one, "sniper") == 0)
        return 1;
    if (inventory->slot_two != NULL && my_strcmp(inventory->slot_two, "sniper") == 0)
        return 2;
    if (inventory->slot_tree != NULL && my_strcmp(inventory->slot_tree, "sniper") == 0)
        return 3;
    if (inventory->slot_four != NULL && my_strcmp(inventory->slot_four, "sniper") == 0)
        return 4;
    if (inventory->weapon_slot != NULL && my_strcmp(inventory->weapon_slot, "sniper") == 0)
        return 5;
    return 0;
}

static int get_smg_nb(game_t *game, inventory_t *inventory)
{
    if (inventory->slot_one != NULL && my_strcmp(inventory->slot_one, "smg") == 0)
        return 1;
    if (inventory->slot_two != NULL && my_strcmp(inventory->slot_two, "smg") == 0)
        return 2;
    if (inventory->slot_tree != NULL && my_strcmp(inventory->slot_tree, "smg") == 0)
        return 3;
    if (inventory->slot_four != NULL && my_strcmp(inventory->slot_four, "smg") == 0)
        return 4;
    if (inventory->weapon_slot != NULL && my_strcmp(inventory->weapon_slot, "smg") == 0)
        return 5;
    return 0;
}

static int get_ar_nb(game_t *game, inventory_t *inventory)
{
    if (inventory->slot_one != NULL && my_strcmp(inventory->slot_one, "assault") == 0)
        return 1;
    if (inventory->slot_two != NULL && my_strcmp(inventory->slot_two, "assault") == 0)
        return 2;
    if (inventory->slot_tree != NULL && my_strcmp(inventory->slot_tree, "assault") == 0)
        return 3;
    if (inventory->slot_four != NULL && my_strcmp(inventory->slot_four, "assault") == 0)
        return 4;
    if (inventory->weapon_slot != NULL && my_strcmp(inventory->weapon_slot, "assault") == 0)
        return 5;
    return 0;
}

static int get_pistol_nb(game_t *game, inventory_t *inventory)
{
    if (inventory->slot_one != NULL && my_strcmp(inventory->slot_one, "pistol") == 0)
        return 1;
    if (inventory->slot_two != NULL && my_strcmp(inventory->slot_two, "pistol") == 0)
        return 2;
    if (inventory->slot_tree != NULL && my_strcmp(inventory->slot_tree, "pistol") == 0)
        return 3;
    if (inventory->slot_four != NULL && my_strcmp(inventory->slot_four, "pistol") == 0)
        return 4;
    if (inventory->weapon_slot != NULL && my_strcmp(inventory->weapon_slot, "pistol") == 0)
        return 5;
    return 0;
}

void render_all_slot(game_t *game, inventory_t *inventory,
    sfRenderWindow *window)
{
    int sniper_nb = get_sniper_nb(game, inventory);;
    int smg_nb = get_smg_nb(game, inventory);
    int nb_ar = get_ar_nb(game, inventory);
    int nb_pistol = get_pistol_nb(game, inventory);

    render_sniper_slots(game, inventory, window, sniper_nb);
    render_smg_slots(game, inventory, window, smg_nb);
    render_assault_slots(game, inventory, window, nb_ar);
    render_pistol_slots(game, inventory, window, nb_pistol);
}
