#include <SFML/Graphics.hpp>
#include <iostream>
#include "ui.h"

short main()
{
    sf::RenderWindow window(sf::VideoMode({800,600}), "UI Test");
    const sf::Font fontArial("files/fonts/arial.ttf");
    sf::Text testText(fontArial, "авыфа", 100);
    testText.setPosition(sf::Vector2f(window.getSize().x / 2, 200));

    sf::Texture buttonTexture;
    buttonTexture.loadFromFile("files/textures/button.png");
    sf::RectangleShape Button1;
    Button1.setTexture(&buttonTexture);
    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }
        testText.setString("TestText");
// ------------------------------ Button -------------------------
        if (Button(Button1,                             // Name
            sf::Vector2f(window.getSize().x / 2, 100),  // Position
            sf::Vector2f(200, 75),                      // Size
            window,                                     // window need for work
            sf::Color::Red,                             // Color                         (optional)
            sf::Color::Blue,                            // Color when button highlighted (optional)
            sf::Color::Green                            // Color when button clicked     (optional)
        ))
            testText.setString("ButtonPressed");
        
// ------------------------------  Input -------------------------

        
        window.clear(sf::Color::White);
        window.draw(testText);
        window.draw(Button1);
        window.display();
    }
}