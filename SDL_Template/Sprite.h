#pragma once
#include "SDL_image.h"
#include <string>

class Sprite
{
public:
	
	Sprite(float a_X, float a_Y, float a_W, float a_H);
	~Sprite();

	bool LoadTexture(SDL_Renderer* renderer, const std::string& filename);

	void Draw(SDL_Renderer* renderer);

private:

	SDL_Rect m_Rect;
	SDL_Texture* m_Texture;
};

