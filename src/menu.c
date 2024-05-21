/*
** EPITECH PROJECT, 2024
** main_game
** File description:
** menu
*/

#include "../include/my_rpg.h"
#include <SFML/Config.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/RenderTexture.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Sprite.h>
#include <SFML/Graphics/Texture.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/Keyboard.h>
#include <stdlib.h>

menu_t *menu_create(void)
{
    menu_t *menu = malloc(sizeof(menu_t));

    menu->bg_txt = sfTexture_createFromFile("assets/menu/bg.png", 0);
    menu->bg_sprt = sfSprite_create();
    sfSprite_setTexture(menu->bg_sprt, menu->bg_txt, sfFalse);
    return menu;
}

static void menu_do_event(sfRenderWindow* main_menu, sfEvent event, menu_t *menu)
{
    while (sfRenderWindow_pollEvent(main_menu, &event)){
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(main_menu);
    }
}

static void menu_display(menu_t *menu, sfRenderWindow *main_menu)
{
    sfRenderWindow_clear(main_menu, sfBlack);
    sfRenderWindow_drawSprite(main_menu, menu->bg_sprt, NULL);
    sfRenderWindow_display(main_menu);
}

static void menu_update(menu_t *menu)
{
    return;
}

void menu_loop(menu_t *menu, sfRenderWindow *main_menu, sfEvent event)
{
    while (sfRenderWindow_isOpen(main_menu)){
        menu_do_event(main_menu, event, menu);
        menu_update(menu);
        menu_display(menu, main_menu);
    }
}

void menu_destroy(menu_t *menu)
{
    free(menu);
}