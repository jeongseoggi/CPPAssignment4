#include "AlchemyWorkshop.h"
#include "StockManager.h"

AlchemyWorkshop::AlchemyWorkshop()
{
}

void AlchemyWorkshop::displayAllRecipes() const
{
	const vector<PotionRecipe>& receipe = RecipeManager::getInstance()->getAllRecipes();
	if (receipe.empty())
	{
		cout << "아직 등록된 레시피가 없습니다." << endl;
	}

	cout << "\n--- [ 전체 레시피 목록 ] ---" << endl;
	for (int i = 0; i < receipe.size(); i++)
	{
		cout << "- 물약 이름: " << receipe[i].potionName << endl;
		cout << "  > 필요 재료: ";


		for (int j = 0; j < receipe[i].ingredients.size(); j++)
		{
			cout << receipe[i].ingredients[j];
			if (j < receipe[i].ingredients.size() - 1)
			{
				cout << ", ";
			}
		}
		cout << endl;
	}
	cout << "---------------------------\n";
}

PotionRecipe* AlchemyWorkshop::givePotionRecipe(const string& name)
{
	return RecipeManager::getInstance()->searchRecipeByName(name);
}

void AlchemyWorkshop::returnRecipe(const string& name)
{
	StockManager::getInstance()->returnPotion(name);
}
