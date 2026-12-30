#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Window/Event.hpp>
#include <SFML/Window/VideoMode.hpp>
#include <SFML/Window/Window.hpp>
#include <SFML/Window/WindowEnums.hpp>
#include <iostream>

#include "directories.hpp"

int main() {
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Hello");
    
    sf::Font font(get_font_directory("MetalMania-Regular.ttf"));

    sf::Text text(font);
    text.setString("Darkened");
    text.setScale({2, 2});
    text.setFillColor(sf::Color::White);
    text.setPosition({ (float)window.getSize().x / 2, (float)window.getSize().y / 2 });
    
    while(window.isOpen()) {
        while(const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            } 
            else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>()) {
                if (keyPressed->scancode == sf::Keyboard::Scancode::Escape)
                    window.close();
            }
        }
        window.clear();
        window.draw(text);
        window.display();
    }
    return 0;
}
