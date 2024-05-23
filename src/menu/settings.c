/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** settings
*/

#include "../../include/my_rpg.h"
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
#include <SFML/Window/VideoMode.h>
#include <SFML/Window/Window.h>
#include <stdio.h>
#include <stdlib.h>

settings_t *init_settings(void)
{
    settings_t *settings = (settings_t *)malloc(sizeof(settings_t));

    settings->size = (sfVector2u){1920, 1080};
    settings->isFull = sfFalse;
    settings->music = 50;
    settings->sound = 50;
    return settings;
}

static void settings_update(sfEvent *event, settings_t *settings, menu_t *menu)
{
    if (event->type == sfEvtMouseButtonPressed) {
        if (menu->full->state == NONE && on_click(event, menu->full)) {
            settings->isFull = 1;
            menu->full->state = PRESSED;
            sfRenderWindow_destroy(settings->window);
            settings->window = sfRenderWindow_create((sfVideoMode){settings->size.x, settings->size.y, 32}, "Space Breakout", sfFullscreen, 0);
            sfRenderWindow_setFramerateLimit(settings->window, 60);
            menu->full->anim.left = 375;
            return;
        }
        if (menu->full->state == PRESSED && on_click(event, menu->full)) {
            settings->isFull = 0;
            menu->full->state = NONE;
            sfRenderWindow_destroy(settings->window);
            settings->window = sfRenderWindow_create((sfVideoMode){settings->size.x, settings->size.y, 32}, "Space Breakout", sfClose, 0);
            sfRenderWindow_setFramerateLimit(settings->window, 60);
            menu->full->anim.left = 0;
            return;
        }
    }
}

static void settings_do_event(sfEvent event, settings_t *settings, menu_t *menu)
{
    while (sfRenderWindow_pollEvent(settings->window, &event)){
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(settings->window);
        button_event(menu->back, &event);
        settings_update(&event, settings, menu);
    }
}

static void draw_sprites(settings_t *settings, menu_t *menu)
{
    sfSprite_setPosition(menu->back->sprt, menu->back->pos);
    sfSprite_setTextureRect(menu->back->sprt, menu->back->anim);
    sfRenderWindow_drawSprite(settings->window, menu->back->sprt, NULL);
    sfSprite_setPosition(menu->full->sprt, menu->full->pos);
    sfSprite_setTextureRect(menu->full->sprt, menu->full->anim);
    sfRenderWindow_drawSprite(settings->window, menu->full->sprt, NULL);
}

static void settings_display(sfEvent event, settings_t *settings, menu_t *menu)
{
    sfRenderWindow_clear(settings->window, sfBlack);
    sfRenderWindow_drawSprite(settings->window, menu->bg_sprt, NULL);
    draw_sprites(settings, menu);
    sfRenderWindow_display(settings->window);
}

static void do_settings(settings_t *settings, sfEvent event, menu_t *menu)
{
    settings_do_event(event, settings, menu);
    settings_display(event, settings, menu);
}

void settings_loop(settings_t *settings, sfEvent event, menu_t *menu)
{
    while (sfRenderWindow_isOpen(settings->window)) {
        do_settings(settings, event, menu);
        if (menu->back->state == PRESSED) {
            menu->back->state = NONE;
            break;
        }
    }
}