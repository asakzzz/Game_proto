#ifndef PLAYER_H
#define PLAYER_H 

#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/System/Clock.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/Event.hpp>
#include <SFML/Window/Keyboard.hpp>
#include <iostream>

void UserInput(sf::Sprite &sprite, sf::Vector2f &velocity);
void UserGravity(sf::Sprite &sprite , sf::Vector2f &velocity, float dt);

#endif