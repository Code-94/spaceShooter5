#include "shipPlayer.h"

void shipPlayer::Load() 
{
	ship_.setPointCount({ 3 });
	ship_.setFillColor(sf::Color(218, 19, 19));
	ship_.setOutlineThickness(10);
	ship_.setOutlineColor(sf::Color(128, 128, 128));

	

}
void shipPlayer::Update(sf::RenderWindow& window, float dt)
{

	ship_.setPosition(engine.Move(dt));

	

}


//sf::Vector2f shipPlayer::getDirection()
//{
//	return engine.getDirection();
//}

void shipPlayer::HandleEvent()
{
	sf::Vector2f direction = { 0,0 };

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Right))
	{
		direction.x = 1;
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Left))
	{
		direction.x = -1;
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Up))
	{
		direction.y = -1;
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Down))
	{
		direction.y = 1;
	}
}

void shipPlayer::draw(sf::RenderTarget& target, sf::RenderStates state) const
{
	target.draw(ship_);
}