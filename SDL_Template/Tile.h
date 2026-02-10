#pragma once
#include "Object.h"
#include "Character.h"
class Tile : public Object
{
public:
	Tile(SDL_Renderer* renderer, const int x, const int y, const int w, const int h, const bool isWalkable);
	bool IsWalkable() { return isWalkable; }

	virtual void Draw(SDL_Renderer* renderer) override;

	void SetCharacter(Character* character) { m_Character = character; }
protected:
	bool isWalkable;
private:
	Character* m_Character;
};

