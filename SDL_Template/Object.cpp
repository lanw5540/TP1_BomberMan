#include "Object.h"

Object::Object(SDL_Renderer* renderer, const int x, const int y, const int w, const int h, const std::string filepath)
	: m_Sprite(new Sprite(x, y, w, h))
{
	m_Sprite->LoadTexture(renderer, filepath);
}

void Object::Draw(SDL_Renderer* renderer)
{
	m_Sprite->Draw(renderer);
}