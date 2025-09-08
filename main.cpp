// #define SFML_STATIC // Move to cmake
#include <SFML/Window.hpp>
#include <iostream>

int main(int argc, char *argv[])
{
    std::cout << "start" << std::endl;
    sf::Window window;
    window.create(sf::VideoMode({800, 600}), "My window");

    // run the program as long as the window is open
    while (window.isOpen())
    {
        // check all the window's events that were triggered since the last iteration of the loop
        while (const std::optional event = window.pollEvent())
        {
            // "close requested" event: we close the window
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        // sf::Event event;
        // while (window.pollEvent(event)) // Process all pending events
        // {
        //     if (event.type == sf::Event::Closed)
        //     {
        //         window.close();
        //     }
        //     // Handle other event types here (e.g., keyboard input, mouse clicks)
        //     else if (event.type == sf::Event::KeyPressed)
        //     {
        //         if (event.key.code == sf::Keyboard::Escape)
        //         {
        //             window.close();
        //         }
        //     }
        // }

        // window.clear();
        // Draw game elements here
        // window.display();
    }

    // sf::RenderWindow window(sf::VideoMode(200, 200), "SFML works!");
    // sf::CircleShape shape(100.f);
    // shape.setFillColor(sf::Color::Green);

    // while (window.isOpen())
    // {
    //     sf::Event event;
    //     while (window.pollEvent(event))
    //     {
    //         if (event.type == sf::Event::Closed)
    //             window.close();
    //     }

    //     window.clear();
    //     window.draw(shape);
    //     window.display();
    // }

    return 0;
}
