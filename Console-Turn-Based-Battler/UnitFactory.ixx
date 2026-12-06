export module UnitFactory;

import Units;
import std;

class UnitFactory
{
public:
	UnitFactory() = default;
	virtual ~UnitFactory() = default;

	virtual std::unique_ptr<Unit> getEnemy() = 0;
};

export class GoblinFactory : public UnitFactory
{
public:

	std::unique_ptr<Unit> getEnemy() override
	{
		return std::make_unique<Enemy::Goblin>();
	}
};

export class BerserkerFactory : public UnitFactory
{
public:
	std::unique_ptr<Unit> getEnemy() override
	{
		return std::make_unique<Enemy::Berserker>();
	}
};

export class DragonFactory : public UnitFactory
{
public:
	std::unique_ptr<Unit> getEnemy() override
	{
		return std::make_unique<Enemy::Dragon>();
	}
};