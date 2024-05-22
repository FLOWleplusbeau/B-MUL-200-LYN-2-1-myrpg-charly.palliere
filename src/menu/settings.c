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

// static void check_if_click(menu_t *menu, settings_t *settings)
// {

// }

static void settings_do_event(sfEvent event, settings_t *settings, menu_t *menu)
{
    while (sfRenderWindow_pollEvent(settings->window, &event)){
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(settings->window);
        button_event(menu->back, &event);
    }
}

static void settings_update(sfEvent event, settings_t *settings)
{
    return;
}

static void draw_sprites(settings_t *settings, menu_t *menu)
{
    sfSprite_setPosition(menu->back->sprt, menu->back->pos);
    sfSprite_setTextureRect(menu->back->sprt, menu->back->anim);
    sfRenderWindow_drawSprite(settings->window, menu->back->sprt, NULL);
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
    settings_update(event, settings);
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