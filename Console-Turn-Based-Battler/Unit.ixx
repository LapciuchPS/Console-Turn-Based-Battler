export module Units:Unit;

export class Unit
{
protected:
	int max_health{}, curr_health{}, attack_damage{}, armour{};

public:
	Unit(int max_health, int attack_damage, int armour) :
		max_health(max_health), attack_damage(attack_damage), armour(armour)
	{
		this->curr_health = this->max_health;
	};
	virtual ~Unit() = default;

	bool isDead() const
	{
		return this->curr_health < 0;
	}

	virtual void getDamage(int damage)
	{
		this->curr_health -= damage;
	}

	virtual int attack() const
	{
		return attack_damage;
	};

};