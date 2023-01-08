#pragma once
#include <vector>
#include <string>

using Code = std::vector<int>;

struct CreditCardData
{
	CreditCardData(Code code) : code{ code } {};
	
	Code code;
};