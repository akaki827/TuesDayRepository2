#include "GameTask.h"
#include<iostream>
#include<limits>
#include"ConfigTask.h"

void GameTask::Init()
{
	//エネミーの数（実行したい数）分繰り返し
	for (int i = 0; i < ConfigTask::ENEMY_COUNT; i++)
	{
		//エネミーの生成
		enemies.push_back(std::make_shared<EnemyTask>());
	}
}

void GameTask::Draw() const
{
	std::cout << "敵:\n";
	//エネミーの数だけ繰り返し
	for (int i = 0; i < enemies.size(); i++)
	{
		//エネミーが生存しているなら表示
		if (enemies[i] ->IsAlive())
		{
			//敵の番号と現在のHP
			std::cout << "敵" << i + 1 << "HP:" 
				<< enemies[i]->GetHp() << "\n";
		}
		//エネミーが死亡しているなら表示
		else
		{
			std::cout << "撃破済み\n";
		}
	}
}

void GameTask::Attack()
{
	int target; //選んだ対象
	std::cout << "攻撃する敵を選択してください。(1～3)\n";

	//cinの持っている値を初期化
	if (!(std::cin >> target))
	{
		std::cout << "数字を入力してください\n";
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');

		return;

	}

	//値が違った場合弾く
	if (target < 1 || target > ConfigTask::ENEMY_COUNT)
	{
		std::cout << "入力した数字は選択出来ません。再度入力してください。\n";
		return;
	}

	//選んだ対象を設定する内部処理
	std::shared_ptr<EnemyTask> targetEnemy = enemies[target - 1];

	//エネミーが既に撃破済みの場合表示
	if (!targetEnemy->IsAlive())
	{
		std::cout << "この敵はすでに倒されています。\n";
		return;
	}

	//攻撃する敵を表示
	std::cout << "攻撃する敵は、" << target << "\n";

	//攻撃する
	targetEnemy->Damage(ConfigTask::DAMEGE);
	std::cout << "敵" << target << "に戦闘ダメージ" 
		<< ConfigTask::DAMEGE << "を与えました。\n";

}

bool GameTask::IsGameClear() const
{
	//生成したエネミーの数だけ繰り返し
	for ( const auto& enemy : enemies)
	{
		//エネミーが生きてるかどうか
		if (enemy->IsAlive())
		{
			return false;
		}
	}
	return true;
}

void GameTask::Run()
{
	//初期化
	Init();

	//ゲームの流れ
	while (true)
	{
		Draw();
		Attack();
		if (IsGameClear())
		{
			std::cout << "GamerClear\n";
			break;
		}
	}
}