export module Units:Enemy;

import :Unit;

export namespace Enemy
{
	//goblins are weak but dangerous while fighting in group
	class Goblin : public Unit
	{
	private:
		inline static short goblins_num = 0;

	public:
		Goblin(int health = 1, int attack_damage = 1, int armour = 1) :
			Unit(health, attack_damage, armour)
		{
			++this->goblins_num;
		}

		~Goblin() override
		{
			if (this->goblins_num)
				--this->goblins_num;
		}

		int attack() const override
		{
			return this->attack_damage * this->goblins_num;
		}
	};

	//Berserker gains an extra attack while he's close to death (has less than 25% of his maximum health)
	class Berserker : public Unit
	{
	private:
		bool isFrenzy = false;
		static constexpr short extra_damage = 3;

		bool isCloseToDeath() const
		{
			return this->curr_health < (this->max_health / 4);
		}

	public:
		using Unit::Unit;

		void getDamage(int damage) override
		{
			this->Unit::getDamage(damage);

			if (this->isCloseToDeath())
				this->isFrenzy = true;
		}

		int attack() const override
		{
			return isFrenzy ? this->attack_damage + extra_damage : this->attack_damage;
		}
	};


	//Fire Breath - dealing damage to all heroes. For now it's just a single-target damage.
	class Dragon : public Unit
	{
	public:
		using Unit::Unit;
	};
}
