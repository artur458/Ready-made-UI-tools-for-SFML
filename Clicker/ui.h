#pragma once
#include <SFML/Graphics.hpp>
bool Button(sf::RectangleShape& ButtonName,
    sf::Vector2f buttonPosition,
    sf::Vector2f buttonSize,
    sf::RenderWindow& window,
    sf::Color baseColor = sf::Color(255, 255, 255),
    sf::Color changeColor = sf::Color(250, 250, 250),
    sf::Color pressColor = sf::Color(100, 100, 100)
);