#include "RecipeManager.h"

RecipeManager* RecipeManager::instance = nullptr;


RecipeManager* RecipeManager::getInstance()
{
	if (instance == nullptr)
	{
		instance = new RecipeManager();
	}

	return instance;
}

PotionRecipe* RecipeManager::addReceipe(const string& name, const vector<string>& ingredients)
{
	PotionRecipe* potion = new PotionRecipe(name, ingredients);
	recipes.push_back(*potion);
	cout << ">> 새로운 레시피 '" << name << "'이(가) 추가되었습니다." << endl;
	return potion;
}

PotionRecipe* RecipeManager::searchRecipeByName(const string& name)
{
	auto it = find(recipes.begin(), recipes.end(), name);

	if (it != recipes.end())
	{
		return &(*it);
	}

	return nullptr;
}

vector<PotionRecipe> RecipeManager::searchRecipeByIngredient(const string& ingredient)
{
	vector<PotionRecipe> findRecipeVec;

	for (int i = 0; i < recipes.size(); i++)
	{
		auto it = find(recipes[i].ingredients.begin(), recipes[i].ingredients.end(), ingredient);
		if (it != recipes[i].ingredients.end())
		{
			findRecipeVec.push_back(recipes[i]);
		}
	}

	return findRecipeVec;
}

const vector<PotionRecipe>& RecipeManager::getAllRecipes()
{
	return recipes;
}
