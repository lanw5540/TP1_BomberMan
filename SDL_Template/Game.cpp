#include "Game.h"
#include <iostream>

using std::vector;

Game::Game(SDL_Renderer* renderer)
	: m_Background(new Sprite(0, 0, 1000, 1000))
	, m_Renderer(renderer)
	, m_Character(new Character(renderer, 0, 0, 64, 64))
{
	m_Background->LoadTexture(renderer, "assets/background.jpg");

	InitTiles();

	m_Tiles[0][0]->SetCharacter(m_Character);
}

Game::~Game()
{
	if (m_Background != nullptr)
	{
		delete m_Background;
		m_Background = nullptr;
	}
}

void Game::Update()
{
	for (int i = 0; i < m_Tiles.size(); i++)
	{
		for (int j = 0; j < m_Tiles[i].size(); j++)
		{
			if (m_Tiles[i][j]->IsWalkable())
			{

			}
		}
	}
}

void Game::Draw()
{
	m_Background->Draw(m_Renderer);

	for (int i = 0; i < m_Tiles.size(); i++)
	{
		for (int j = 0; j < m_Tiles[i].size(); j++)
		{
			m_Tiles[i][j]->Draw(m_Renderer);
		}
	}
}

void Game::HandleKeys(SDL_Keycode keyCode)
{
	switch (keyCode)
	{
	case SDLK_UP:
	case SDLK_w:
		std::cout << "Up";
		break;
	case SDLK_DOWN:
	case SDLK_s:
		std::cout << "Down";
		break;
	case SDLK_LEFT:
	case SDLK_d:
		std::cout << "Left";
		break;
	case SDLK_RIGHT:
	case SDLK_a:
		std::cout << "Right";
		break;
	}
}

void Game::InitTiles()
{
	for (int i = 0; i < 9; i++)
	{
		m_Tiles.push_back(vector<Tile*>());
		for (int j = 0; j < 9; j++)
		{
			m_Tiles[i].push_back(new Tile(m_Renderer, i * 64, j * 64, 64, 64, true));
		}
	}
}