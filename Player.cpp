#include "Player.h"
Player::Player(string _n, Color _C)
{
	this->C = _C;
	this->name = _n;
}
string Player::getName()
{
	return this->name;
}
Color Player::getColor()
{
	return this->C;
}