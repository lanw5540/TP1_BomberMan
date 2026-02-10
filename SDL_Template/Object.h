#pragma once
#include "Sprite.h"
#include <string>

class Object
{
public:
	Object(SDL_Renderer* renderer, const int x, const int y, const int w, const int h, const std::string filepath);
	virtual void Draw(SDL_Renderer* renderer);

protected:
	Sprite* m_Sprite;
private:

};

