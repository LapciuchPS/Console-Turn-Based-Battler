import std;

import Arena;

int main()
{
	std::println("Hello Console-Turn-Based-Battler!");

	Arena arena{};

	arena.greet();
	arena.makeRandomRivals(5);
	arena.greet();

	return 0;
}