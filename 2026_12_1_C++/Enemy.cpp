#include "Enemy.h"
#include "Config.h"
#include<iostream>

Enemy::Enemy() :hp(Config::ENEMY_HP) { name; }
Enemy::~Enemy() {std::cout << "”jŠü‚³‚ê‚Ü‚µ‚½\n";}

void Enemy::Damage(int damage)
{
	hp -= damage;
	if (hp < 0)
	{
		hp = 0;
	}
}

int Enemy::GetHp() const
{
	return hp;
}

bool Enemy::IsAlive() const
{
	return hp > 0;
}