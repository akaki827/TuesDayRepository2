#include "Game.h"
#include<iostream>
#include<limits>
#include"Config.h"

void Game::Run()
{
	while (true)
	{
		enemymanager.EnemysDraw();
		enemymanager.EnemysSelect();

		if (enemymanager.ClearFlag())
		{
			std::cout << "GamerClear\n";
			break;
		}
	}
}