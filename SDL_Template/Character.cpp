#include "Character.h"

Character::Character(SDL_Renderer* renderer, const int x, const int y, const int w, const int h)
	: Object(renderer, x, y, w, h, "assets/character.png")
{

}

void Character::Draw(SDL_Renderer* renderer)
{
	m_Sprite->Draw(renderer);
}

void Character::Move(EDirection direction)
{
	switch (direction)
	{
		case EDirection::NORTH:
		{
			break;
		}
		case EDirection::EAST:
		{
			break;
		}
		case EDirection::SOUTH:
		{
			break;
		}
		case EDirection::WEST:
		{
			break;
		}
		default:
		{
		}
	}
	if (direction == EDirection::NORTH)
	{

	}

}