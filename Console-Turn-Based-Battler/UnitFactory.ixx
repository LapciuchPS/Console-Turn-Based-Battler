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

export enum class Factories
{
	GoblinFactory,
	BerserkerFactory,
	DragonFactory,
	Size //has to be always at the end of the enum scope
};

export namespace Factory
{
	//factory classes
	class GoblinFactory : public UnitFactory
	{
	public:

		std::unique_ptr<Unit> getEnemy() override
		{
			return std::make_unique<Enemy::Goblin>();
		}
	};

	class BerserkerFactory : public UnitFactory
	{
	public:
		std::unique_ptr<Unit> getEnemy() override
		{
			return std::make_unique<Enemy::Berserker>();
		}
	};

	class DragonFactory : public UnitFactory
	{
	public:
		std::unique_ptr<Unit> getEnemy() override
		{
			return std::make_unique<Enemy::Dragon>();
		}
	};


	//useful functions
	std::unique_ptr<Unit> getUnit(Factories factory_name)
	{
		switch (factory_name)
		{
		case Factories::GoblinFactory: return GoblinFactory{}.getEnemy();
		case Factories::BerserkerFactory: return BerserkerFactory{}.getEnemy();
		case Factories::DragonFactory: return DragonFactory{}.getEnemy();

		default: return nullptr;
		}
	}
}
