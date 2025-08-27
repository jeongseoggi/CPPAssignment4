#pragma once
#include <vector>
#include <iostream>
#include "RecipeManager.h"

using namespace std;

class AlchemyWorkshop
{
public:
	AlchemyWorkshop();
	void displayAllRecipes() const;
	PotionRecipe* givePotionRecipe(const string& name);
	void returnRecipe(const string& name);
};

