#include "StockManager.h"
StockManager* StockManager::instance = nullptr;



StockManager* StockManager::getInstance()
{
	if (instance == nullptr)
	{
		instance = new StockManager();
	}
	return instance;
}

void StockManager::initializeStock(std::string potionName)
{
	potionStock.insert(std::make_pair(potionName, MAX_STOCK));
}

bool StockManager::dispensePotion(std::string potionName)
{
	return potionStock[potionName] == 0 ? false : true;
}

void StockManager::returnPotion(std::string potionName)
{
	if (potionStock[potionName]++ <= 3)
	{
		potionStock[potionName]++;
	}
}

int StockManager::getStock(std::string potionName)
{
	return potionStock[potionName];
}
