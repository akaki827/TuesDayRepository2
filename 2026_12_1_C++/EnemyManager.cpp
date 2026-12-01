#include "EnemyManager.h"
#include "Config.h"
#include <iostream>

EnemyManager::EnemyManager()
{
	//“G‚Ìì¬
	for (int i = 0; i < Config::ENEMY_COUNT; i++)
	{
		enemies.push_back(std::make_unique<Enemy>());
		std::cout << "“G‚Ì–¼‘O‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢" << i + 1 << "”Ô–Ú" << std::endl;
		std::cin >> enemies[i]->name;
	}
}

void EnemyManager::EnemysDraw()
{
	//•\¦
	std::cout << "“G:\n";
	//“GƒIƒuƒWƒFƒNƒg‚Ì”‚¾‚¯ŒJ‚è•Ô‚µ
	for (int i = 0; i < enemies.size(); i++)
	{
		if (enemies[i] == nullptr)continue;
		//”Ô–Ú‚Ì“G‚ª¶‚«‚Ä‚¢‚é‚©‚ğ”»’è
		if (enemies[i]->IsAlive())
		{
			//¶‚«‚Ä‚¢‚½‚ç
			std::cout << enemies[i]->name << "HP:"
				<< enemies[i]->GetHp() << "\n";
		}
		else
		{
			//€‚ñ‚Å‚¢‚½‚ç

			enemies[i].reset();
		}
	}
}

void EnemyManager::EnemysSelect()
{
	std::cout << "UŒ‚‚·‚é“G‚ğ‘I‘ğ‚µ‚Ä‚­‚¾‚³‚¢\n";

	if (!(std::cin >> target))
	{
		std::cout << "”š‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢\n";
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		return;

	}

	if (target < 1 || target > Config::ENEMY_COUNT)
	{
		std::cout << "“ü—Í‚µ‚½”š‚Í‘I‘ğo—ˆ‚Ü‚¹‚ñBÄ“x“ü—Í‚µ‚Ä‚­‚¾‚³‚¢B\n";
		return;
	}

	if (enemies[target -1] == nullptr)
	{
		std::cout << "‚±‚Ì“G‚Í‚·‚Å‚É“|‚³‚ê‚Ä‚¢‚Ü‚·B\n";
		return;
	}

	std::cout << "UŒ‚‚·‚é“G‚ÍA" << target << "\n";

	enemies[target - 1]->Damage(Config::DAMAGE);
	std::cout << enemies[target - 1]->name << target << "‚Éí“¬ƒ_ƒ[ƒW"
		<< Config::DAMAGE << "‚ğ—^‚¦‚Ü‚µ‚½B\n";

}

bool EnemyManager::ClearFlag()
{
	for (const auto& enemy : enemies)
	{
		if (enemy == nullptr){continue;}
		if (enemy->IsAlive())
		{
			return false;
		}
	}
	return true;
}