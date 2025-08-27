#include "PotionRecipe.h"


PotionRecipe::PotionRecipe(const string& name, const vector<string>& ingredients) : potionName(name), ingredients(ingredients)
{
}

PotionRecipe::PotionRecipe()
{
}

bool PotionRecipe::operator==(const string& potionName)
{
	return this->potionName == potionName;
}
