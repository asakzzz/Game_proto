#include "player.h"



void UserInput(sf::Sprite &sprite, sf::Vector2f &velocity) {

  velocity.x = 0;

  float moveSpeed = 300.0f;
  float jumpSpeed = 300.0f;
  

  if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::D)) {
    velocity.x = moveSpeed;
  }
  if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::A)) {
    velocity.x = -moveSpeed;
  }

  if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Space)) {
    velocity.y = -jumpSpeed;
  }
}

void UserGravity(sf::Sprite &sprite, sf::Vector2f &velocity, float dt) {
  const float gravity = 500.0f;
  const float Ground = 240;

  velocity.y += gravity * dt;
  sprite.move(velocity * dt);

  if (sprite.getPosition().y >= Ground) {
    velocity.y = 0;
    sprite.setPosition(sf::Vector2f(sprite.getPosition().x, Ground));
  }
}