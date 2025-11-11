// spaceShooter5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <SFML/Window.hpp>
#include <SFML/Graphics.hpp>
#include "shipPlayer.h"

int main()
{
    sf::RenderWindow window(sf::VideoMode({ 1920, 1080 }), "Space");

    /*Engine engine_;
    engine_.setPosition({ 960,1000 });
    engine_.setSpeed(600.f);
    engine_.setDirection({ 10,0 });*/

    sf::Texture texture;
    texture.loadFromFile()

   

    window.setVerticalSyncEnabled(true);
    // run the program as long as the window is open
    while (window.isOpen())
    {

        //sf::Time deltaTime = clock.restart();
        // check all the window's events that were triggered since the last iteration of the loop
        while (const std::optional event = window.pollEvent())
        {
            // "close requested" event: we close the window
            if (event->is<sf::Event::Closed>())
                window.close();
        }
        //ship.HandleEvent();
        //ship.Update(window, deltaTime.asSeconds());

        window.clear();
        window.draw(ship);
        window.display();
    }
}


