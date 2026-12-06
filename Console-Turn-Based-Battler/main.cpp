import std;

import UnitFactory;

int main()
{
	std::print("Hello Console-Turn-Based-Battler!");

	GoblinFactory gf{};

	std::unique_ptr<Unit> goblin = gf.getEnemy();
	std::cout<<goblin->attack();

	return 0;
}