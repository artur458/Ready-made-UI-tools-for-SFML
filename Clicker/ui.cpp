#include "ui.h"
bool Button(sf::RectangleShape& ButtonName, 
    sf::Vector2f buttonPosition,
    sf::Vector2f buttonSize, 
    sf::RenderWindow& window,
    sf::Color baseColor,
    sf::Color changeColor,
    sf::Color pressColor
    )
{
    bool isHighlighted = false;
    bool isPressed = false;
    ButtonName.setPosition(buttonPosition);
    ButtonName.setOrigin(sf::Vector2f(buttonSize.x / 2, buttonSize.y / 2));
    ButtonName.setSize(buttonSize);
    sf::Vector2i pixelPos = sf::Mouse::getPosition(window);
    sf::Vector2f worldPos = window.mapPixelToCoords(pixelPos);
    if (ButtonName.getGlobalBounds().contains(worldPos)) {
        ButtonName.setFillColor(changeColor);
        isHighlighted = true;
        sf::Cursor::Type::Hand;
    }
    else {
        ButtonName.setFillColor(baseColor);
        sf::Cursor::Type::Arrow;
    }

    if (isHighlighted == true && sf::Mouse::isButtonPressed(sf::Mouse::Button::Left)) {
        ButtonName.setFillColor(pressColor);
        bool isPressed = true;
    }

    return isPressed;
}