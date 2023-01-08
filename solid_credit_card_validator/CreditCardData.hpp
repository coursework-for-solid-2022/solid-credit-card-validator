#pragma once
#include <vector>
#include <string>
#include "CommonDataBaseDefines.hpp"

using Code = std::vector<int>;

struct CreditCardData
{
	CreditCardData(ID cardId, Code code) : id{ cardId }, code{ code } {};
	
	ID id;
	Code code;
};