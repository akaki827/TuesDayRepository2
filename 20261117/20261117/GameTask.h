#pragma once
#include <memory>
#include<vector>
#include "EnemyTask.h"
#include "ConfigTask.h"
class GameTask
{
private:
	//スマートポインタ
	std::vector<std::shared_ptr<EnemyTask>> enemies;

	/// <summary>
	/// 初期化
	/// </summary>
	void Init();

	/// <summary>
	/// 描画
	/// </summary>
	void Draw()const;

	/// <summary>
	/// 攻撃処理
	/// </summary>
	void Attack();

	/// <summary>
	/// 全滅判定
	/// </summary>
	/// <returns>全滅したかどうか</returns>
	bool IsGameClear() const;

public:
	/// <summary>
	/// 実行処理
	/// </summary>
	void Run();
};

