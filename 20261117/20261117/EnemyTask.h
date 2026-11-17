#pragma once
class EnemyTask
{
private:
	//エネミーの現在の体力
	int hp;
public:
	//コンストラクタ、デストラクタ
	EnemyTask();
	~EnemyTask();

	/// <summary>
	/// ダメージ処理
	/// </summary>
	/// <param name="damage">与えるダメージ量</param>
	void Damage(int damage);

	/// <summary>
	/// 現在のHPの取得
	/// </summary>
	/// <returns></returns>
	int GetHp()const;

	/// <summary>
	/// 生存判定
	/// </summary>
	/// <returns></returns>
	bool IsAlive() const;
};

