#pragma once
#include <memory>
#include <vector>
#include "Enemy.h"

class EnemyManager
{
private:
	std::vector<std::unique_ptr<Enemy>> enemies;
	int target;
public:
	EnemyManager();

	void EnemysDraw();

	void EnemysSelect();

	bool ClearFlag();
};