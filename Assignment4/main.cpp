#include "AlchemyWorkshop.h"
#include "StockManager.h"


int main() 
{
    AlchemyWorkshop myWorkshop;
    vector<const PotionRecipe*> potionVec;

    while (true) 
    {
        cout << "⚗️ 연금술 공방 관리 시스템" << endl;
        cout << "1. 레시피 추가" << endl;
        cout << "2. 모든 레시피 출력" << endl;
        cout << "3. 검색(이름)" << endl;
        cout << "4. 검색(레시피)" << endl;
        cout << "5. 포션 지급(이름으로)" << endl;
        cout << "6. 포션 반환(이름)" << endl;
        cout << "7. 종료" << endl;
        cout << "선택: ";

        int choice;
        cin >> choice;

        if (cin.fail()) 
        {
            cout << "잘못된 입력입니다. 숫자를 입력해주세요." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (choice == 1) 
        {
            string name;
            cout << "물약 이름: ";
            cin.ignore(10000, '\n');
            getline(cin, name);

            // 여러 재료를 입력받기 위한 로직
            vector<string> ingredients_input;
            string ingredient;
            cout << "필요한 재료들을 입력하세요. (입력 완료 시 '끝' 입력)" << endl;

            while (true)
            {
                cout << "재료 입력: ";
                getline(cin, ingredient);

                // 사용자가 '끝'을 입력하면 재료 입력 종료
                if (ingredient == "끝") 
                {
                    break;
                }
                ingredients_input.push_back(ingredient);
            }

            // 입력받은 재료가 하나 이상 있을 때만 레시피 추가
            if (!ingredients_input.empty()) 
            {
                auto* potion = RecipeManager::getInstance()->addReceipe(name, ingredients_input);
                StockManager::getInstance()->initializeStock((potion)->potionName);
            }
            else {
                cout << ">> 재료가 입력되지 않아 레시피 추가를 취소합니다." << endl;
            }

        }
        else if (choice == 2) 
        {
            myWorkshop.displayAllRecipes();
        }
        else if (choice == 3)
        {
            string ingredient;
            cout << "물약이름으로 검색하세요: ";

            cin >> ingredient;


            //getline(cin, ingredient);
            PotionRecipe* po = RecipeManager::getInstance()->searchRecipeByName(ingredient);

            if (po == nullptr)
            {
                cout << "해당하는 물약이 없습니다." << endl;
            }
            else
            {
                cout << po->potionName << "이 있습니다." << endl;
            }
        }
        else if (choice == 4)
        {
            string ingredient;
            cout << "물약재료로 검색하세요: ";
            cin >> ingredient;

            vector<PotionRecipe> findRecipe = RecipeManager::getInstance()->searchRecipeByIngredient(ingredient);

            if (findRecipe.size() == 0)
            {
                cout << "해당 재료로 만들어진 물약이 없습니다." << endl;
            }
            else
            {
                for (int i = 0; i < findRecipe.size(); i++)
                {
                    cout << "-------해당 재료를 사용한 물약 목록-------" << endl;
                    cout << i + 1 << ". " << findRecipe[i].potionName << endl;
                    cout << "---------------------------------------" << endl;
                }
            }
        }
        else if (choice == 5)
        {
            string name;
            cout << "지급 받을 물약을 입력하세요 : ";
            cin >> name;

            auto* potion = myWorkshop.givePotionRecipe(name);
            if (potion == nullptr)
            {
                cout << "공방에 해당하는 물약이 없습니다." << endl;
            }
            else
            {
                potionVec.push_back(potion);
            }

        }
        else if (choice == 6)
        {
            string name;
            cout << "반환 할 물약을 입력하세요 : ";
            cin >> name;

            bool isFind = false;

            for (auto it = potionVec.begin(); it != potionVec.end(); it++)
            {
                if ((*it)->potionName == name)
                {
                    myWorkshop.returnRecipe((*it)->potionName);
                    potionVec.erase(it);
                    isFind = true;
                    break;
                }
            }

            if (isFind)
            {
                cout << name << "물약을 반환하였습니다." << endl;
            }
            else
            {
                cout << name << "에 해당하는 물약이 없습니다." << endl;
            }
        }
        else if (choice == 7) 
        {
            cout << "공방 문을 닫습니다..." << endl;
            break;

        }
        else 
        {
            cout << "잘못된 선택입니다. 다시 시도하세요." << endl;
        }
    }

    return 0;
}