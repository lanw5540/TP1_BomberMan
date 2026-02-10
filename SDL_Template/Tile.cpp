#include "Tile.h"

Tile::Tile(SDL_Renderer* renderer, const int x, const int y, const int w, const int h, const bool isWalkable)
	: Object(renderer, x, y, w, h, "assets/tile.png")
	, m_Character(nullptr)
	, isWalkable(isWalkable)
{

}

void Tile::Draw(SDL_Renderer* renderer)
{
	Object::Draw(renderer);

	if (m_Character != nullptr)
	{
		m_Character->Draw(renderer);
	}
}