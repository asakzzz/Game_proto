#include "player.h"



int main() {
  sf::RenderWindow window(sf::VideoMode({800, 600}), "Super videogame.com");
  sf::Texture texture;
  if (!texture.loadFromFile("images/mushroom2.jpg")) {
    std::cout << "image not working" << std::endl;
  }

  sf::Clock clock;

  sf::Sprite sprite(texture);
  sprite.setScale(sf::Vector2f(0.1, 0.1));
  sprite.setPosition(sf::Vector2f(110, 150));
  sf::Vector2f velocity(0, 0);

  while (window.isOpen()) {
    sf::Time dt = clock.restart();
    float deltaTime = dt.asSeconds();

    while (auto event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>())
        window.close();

      
    }
    UserInput(sprite, velocity);
    UserGravity(sprite, velocity, deltaTime);
    window.clear();
    window.draw(sprite);
    window.display();
  }

  return 0;
}