#include "common.hpp"

int main() {
    // Create the main window
    sf::RenderWindow window(sf::VideoMode({800, 600}), "SFML window");

    // Load a sprite to display
    const sf::Texture texture("assets/background.png");
    sf::Sprite sprite(texture);

    // Create a graphical text to display
    const sf::Font font("assets/Morning Routine.otf");
    sf::Text text(font, "Hello SFML", 50);

    // Load a music to play
    sf::Music music("assets/background.wav");

    // Play the music
    music.play();

    // Start the game loop
    while (window.isOpen()) {
        // Process events
        while (const std::optional event = window.pollEvent()) {
            // Close window: exit
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        // Clear screen
        window.clear();

        // Draw the sprite
        window.draw(sprite);

        // Draw the string
        window.draw(text);

        // Update the window
        window.display();
    }
}
