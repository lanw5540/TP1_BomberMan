#pragma once
#include "SDL.h"
#include "Sprite.h"
#include "Tile.h"
#include "Character.h"
#include <vector>

class Game
{

public:
	Game(SDL_Renderer* renderer);
	~Game();


	void Update();
	void Draw();
	void HandleKeys(SDL_Keycode keyCode);

private:

	void InitTiles();

	std::vector<std::vector<Tile*>> m_Tiles;
	Sprite* m_Background;

	Character* m_Character;

	SDL_Renderer* m_Renderer;

};

