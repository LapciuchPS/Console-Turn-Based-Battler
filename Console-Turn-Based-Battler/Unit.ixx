export module Units:Unit;

class Unit
{
protected:
	unsigned short health{}, attack_damage{}, armour{};

public:
	Unit(int health, int attack_damage, int armour) :
		health(health), attack_damage(attack_damage), armour(armour)
		{};
	virtual ~Unit() = 0;

	bool isDead() const
	{
		return health < 0;
	}

	virtual int attack() const;

};