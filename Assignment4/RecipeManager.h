#pragma once
#include "PotionRecipe.h"
#include <iostream>

class RecipeManager
{
private:
	static RecipeManager* instance;
	vector<PotionRecipe> recipes;

public:
	static RecipeManager* getInstance();
	PotionRecipe* addReceipe(const string& name, const vector<string>& ingredients);
	PotionRecipe* searchRecipeByName(const string& name);
	vector<PotionRecipe> searchRecipeByIngredient(const string& ingredient);
	const vector<PotionRecipe>& getAllRecipes();
};

