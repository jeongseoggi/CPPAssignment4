#pragma once
#include <string>
#include <vector>
using namespace std;

class PotionRecipe
{
public:
    string potionName;
    vector<string> ingredients; // 단일 재료에서 재료 '목록'으로 변경

    // 생성자: 재료 목록을 받아 초기화하도록 수정
    PotionRecipe(const string& name, const vector<string>& ingredients);
    // find 후 찾지 못했을 때 빈 객체 반환을 위한 기본 생성자
    PotionRecipe();

    bool operator==(const string& pr);
};

