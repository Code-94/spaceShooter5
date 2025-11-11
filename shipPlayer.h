#pragma once
#include <SFML/Graphics.hpp>


class shipPlayer : public sf::Drawable {

	sf::CircleShape ship_;
	
	
public:
	
	void Load();
	void setPosition(sf::Vector2f);
	void setDirection(sf::Vector2f);
	sf::Vector2f getDirection();
	void setSpeed(float);
	void HandleEvent();
	void Update(sf::RenderWindow& window, float dt);

protected:
	void draw(sf::RenderTarget&, sf::RenderStates)const override;
};