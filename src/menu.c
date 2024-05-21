/*
** EPITECH PROJECT, 2024
** main_game
** File description:
** menu
*/

#include "../include/my_rpg.h"
#include <SFML/Config.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/RectangleShape.h>
#include <SFML/Graphics/RenderTexture.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Sprite.h>
#include <SFML/Graphics/Texture.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/Event.h>
#include <SFML/Window/Keyboard.h>
#include <stdio.h>
#include <stdlib.h>

menu_t *menu_create(void)
{
    menu_t *menu = malloc(sizeof(menu_t));
    menu->opts = malloc(sizeof(button_t));
    menu->start = malloc(sizeof(button_t));

    menu->bg_txt = sfTexture_createFromFile("assets/menu/bg.png", 0);
    menu->start->txt = sfTexture_createFromFile("assets/menu/start750.png", 0);
    menu->opts->txt = sfTexture_createFromFile("assets/menu/option750.png", 0);
    menu->bg_sprt = sfSprite_create();
    menu->start->sprt = sfSprite_create();
    menu->opts->sprt = sfSprite_create();
    sfSprite_setTexture(menu->bg_sprt, menu->bg_txt, sfFalse);
    sfSprite_setTexture(menu->start->sprt, menu->start->txt, sfTrue);
    sfSprite_setTexture(menu->opts->sprt, menu->opts->txt, sfTrue);
    menu->start->state = NONE;
    menu->opts->state = NONE;
    menu->start->rect = sfRectangleShape_create();
    menu->opts->rect = sfRectangleShape_create();
    return menu;
}

void init_button(menu_t *menu)
{
    menu->start->pos.x = 1920 / 2;
    menu->start->pos.y = 1080 / 2;
    menu->start->anim.left = 0;
    menu->start->anim.top = 0;
    menu->start->anim.width = 250;
    menu->start->anim.height = 150;
    menu->opts->pos.x = 1920 / 2;
    menu->opts->pos.y = 1080 / 2 + 150;
    menu->opts->anim.left = 0;
    menu->opts->anim.top = 0;
    menu->opts->anim.width = 250;
    menu->opts->anim.height = 150;
}

static void menu_do_event(sfRenderWindow* main_menu, sfEvent event, menu_t *menu)
{
    while (sfRenderWindow_pollEvent(main_menu, &event)){
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(main_menu);
        button_event(menu->start, &event);
        button_event(menu->opts, &event);
    }
}

static void draw_sprite(menu_t *menu, sfRenderWindow *main_menu)
{
    sfSprite_setPosition(menu->start->sprt, menu->start->pos);
    sfSprite_setTextureRect(menu->start->sprt, menu->start->anim);
    sfRenderWindow_drawSprite(main_menu, menu->start->sprt, NULL);
    sfSprite_setPosition(menu->opts->sprt, menu->opts->pos);
    sfSprite_setTextureRect(menu->opts->sprt, menu->opts->anim);
    sfRenderWindow_drawSprite(main_menu, menu->opts->sprt, NULL);
}

static void menu_display(menu_t *menu, sfRenderWindow *main_menu)
{
    sfRenderWindow_clear(main_menu, sfBlack);
    sfRenderWindow_drawSprite(main_menu, menu->bg_sprt, NULL);
    draw_sprite(menu, main_menu);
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