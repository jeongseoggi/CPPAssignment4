#pragma once
#include <map>
#include <string>
class StockManager
{
private:
	static StockManager* instance;
public:
	static StockManager* getInstance();
	std::map<std::string, int> potionStock;
	const int MAX_STOCK = 3;

	void initializeStock(std::string potionName);
	bool dispensePotion(std::string potionName);
	void returnPotion(std::string potionName);
	int getStock(std::string potionName);
};

