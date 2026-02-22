#include <SFML/Graphics.hpp>

int main() {
    // 1. VideoMode ahora usa llaves para inicializar el Vector2u interno
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Mi Juego SFML 3");

    sf::CircleShape player(50.f);
    player.setFillColor(sf::Color::Green);
    // 2. Las posiciones también usan llaves {x, y}
    player.setPosition({375.f, 275.f});

    while (window.isOpen()) {
        // 3. NUEVO SISTEMA DE EVENTOS DE SFML 3
        while (const std::optional event = window.pollEvent()) {
            // Revisar si se cerró la ventana
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        // Movimiento (esto sigue siendo parecido)
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D)) {
            player.move({0.1f, 0.f});
        }

        // Movimiento (esto sigue siendo parecido)
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A)) {
            player.move({-0.1f, 0.f});
        }

        window.clear();
        window.draw(player);
        window.display();
    }

    return 0;
}