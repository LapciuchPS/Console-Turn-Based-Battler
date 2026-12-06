export module Arena;

import UnitFactory;
import Units;
import std;

using UnitContainer = std::vector<std::unique_ptr<Unit>>;

export class Arena
{
private:
	UnitContainer rivals{};

public:
	Arena() = default;

	void makeRandomRivals(size_t rivals_num)
	{
		this->rivals.resize(rivals_num);

		static std::mt19937 gen{ std::random_device{}() };
		std::uniform_int_distribution<int> dis(0, static_cast<int>(Factories::Size) - 1);

		for (size_t i = 0; i < rivals_num; ++i)
		{
			Factories factory_name = static_cast<Factories>(dis(gen));
			this->rivals.at(i) = Factory::getUnit(factory_name);
		}
	}

	void greet()
	{
		for (size_t i = 0; i < this->rivals.size(); ++i)
		{
			std::string console_mess = "Rival no. " +
				std::to_string(i+1) +
				" attacks for " +
				std::to_string(this->rivals.at(i)->attack()) +
				" damages";

			std::println("{}", console_mess);
		}	
	}
};