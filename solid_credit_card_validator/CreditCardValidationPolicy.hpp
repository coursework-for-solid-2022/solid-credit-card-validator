#pragma once
#include "CreditCardData.hpp"

struct CreditCardValidationPolicy
{
	virtual ~CreditCardValidationPolicy() = default;
	virtual bool validate(CreditCardData data) = 0;
	virtual std::string getFailMessage() = 0;
};
