#pragma once
#include "Object.h"
#include "EDirection.h"

class Character : public Object
{
public:
	Character(SDL_Renderer* renderer, const int x, const int y, const int w, const int h);

	virtual void Draw(SDL_Renderer* renderer);

	void Move(EDirection direction);
private:

};

