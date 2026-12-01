#pragma once
#include<string>
class Enemy
{
private:
	int hp;
public:
	Enemy();
	~Enemy();

	std::string name;

	void Damage(int damage);

	int GetHp()const;

	bool IsAlive() const;
};

